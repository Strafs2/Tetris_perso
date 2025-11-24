#include "Game.h"

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <thread>

Game::Game(int rows, int cols,int borderSize) {
    board = new Board(rows, cols , borderSize);
    srand(time(NULL));

    // Initialisation de la première pièce
    currentPiece = generateRandomPiece();
    currentX = board->getNumCols() / 2 - 1;
    currentY = 0;
}

Game::~Game() {
    delete board;
    delete currentPiece;
}

void Game::initializeGame() {
    // Réinitialise toutes les variables du jeu pour un nouveau jeu
    delete currentPiece;
    currentPiece = generateRandomPiece();
    currentX = board->getNumCols() / 2 - 1;
    currentY = 0;
    board->initialize();
}

bool Game::isValidMove(const Piece& piece, int x, int y) {
    // Vérifie si la pièce peut être placée à la nouvelle position
    return board->isValidMove(piece.getShape(), piece.getSize(), x, y);
}

void Game::placePiece(const Piece& piece, int x, int y) {
    // Place la pièce sur le plateau à la position spécifiée
    board->placePiece(piece.getShape(), piece.getSize(), x, y);
}

void Game::removeCompletedLines() {
    // Supprime les lignes complètes du plateau
    board->removeCompletedLines();
}

bool Game::isGameOver() {
    // Vérifie si le jeu est terminé  en regardant si la nouvelle piece est possible a apparaitre
    return !isValidMove(*currentPiece, currentX, currentY + 1);
}

int Game::calculateScore() const {
    // Implémentation basique pour le score
    // point varie selon le niveau de ligne remplit valider
    int linesCleared = 0;
    for (int i = 0; i < board->getNumRows(); ++i) {
        if (board->isRowComplete(i)) {
            ++linesCleared;
        }
    }
    return linesCleared;
}

void Game::movePieceLeft() {
    if (isValidMove(*currentPiece, currentX - 1, currentY)) {
        --currentX;
    }
}

void Game::movePieceRight() {
    if (isValidMove(*currentPiece, currentX + 1, currentY)) {
        ++currentX;
    }
}

void Game::movePieceDown() {
    if (isValidMove(*currentPiece, currentX, currentY + 1)) {
        ++currentY;
    }
}

void Game::rotatePiece() {
    currentPiece->rotate();
    if (!isValidMove(*currentPiece, currentX, currentY)) {
        // Annuler la rotation si elle n'est pas valide
        currentPiece->rotate();
    }
}

void Game::run() {
    // Déplacement vers le bas automatique
    if (isValidMove(*currentPiece, currentX, currentY + 1)) {
        ++currentY;
    } else {
        // La pièce ne peut pas descendre davantage, la placer et générer une nouvelle pièce
        placePiece(*currentPiece, currentX, currentY);
        removeCompletedLines();
        delete currentPiece;
        currentPiece = generateRandomPiece();
        currentX = board->getNumCols() / 2 - 1;
        currentY = 0;

        // Vérifier à nouveau si le jeu est terminé  en verifiant si une nouvelle piece peut etre crée
        if (isGameOver()) {
            std::cout << "Game Over!" << std::endl;

        }
         // Ajout d'une temporisation pour chute automatique
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }
}

// Génère une pièce aléatoire parmi les différentes classes de pièces disponibles
Piece* Game::generateRandomPiece() {

    int randomPiece = rand() % Nb_PIECE - 1;
    switch (randomPiece) {
        case 0: return new PieceI();
        case 1: return new PieceJ();
        case 2: return new PieceL();
        case 3: return new PieceO();
        case 4: return new PieceT();
        case 5: return new PieceZ();

        //retourner une pièce par defaut en cas jamais
        default: return new PieceI();
    }
}

const Board* Game::getBoard() const
{
    return board;
}

const Piece* Game::getCurrentPiece() const
{
    return currentPiece;
}
const int Game::getCurrentX() const
{
    return currentX;
}

const int Game::getCurrentY() const
{
    return currentY;
}



