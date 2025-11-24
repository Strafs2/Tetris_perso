#include "GameRenderer.h"
#include <iostream>

GameRenderer::GameRenderer(Game& game) : tetrisGame(game)
{
    //ctor
}

GameRenderer::~GameRenderer()
{
    //dtor
}


void GameRenderer::draw(sf::RenderWindow& window)
{
    // Dessiner le plateau de jeu
    drawBoard(window);

    // Dessiner la pièce actuelle
    drawCurrentPiece(window);
}

void GameRenderer::drawBoard(sf::RenderWindow& window) {
    const Board* gameBoard = tetrisGame.getBoard();
    // Exemple : Dessiner un rectangle pour chaque cellule du plateau
    for (int i = 0; i < gameBoard->getNumRows(); ++i) {
        for (int j = 0; j < gameBoard->getNumCols(); ++j) {

            sf::RectangleShape cell(sf::Vector2f(30, 30)); // Taille de la cellule
            cell.setPosition((j + gameBoard->getBorderSize()) * 30, (i + gameBoard->getBorderSize()) * 30);
            // Couleur selon le contenu de la cellule
            cell.setFillColor(gameBoard->getValue(i, j) == 0 ? sf::Color::White : sf::Color::Blue);
            window.draw(cell);
        }
    }
}


void GameRenderer::drawCurrentPiece(sf::RenderWindow& window) {
    // Dessiner la pièce actuelle
    const Piece* currentPiece = tetrisGame.getCurrentPiece();

    if (currentPiece) {
        const int** pieceShape = currentPiece->getShape();
        int sizes = currentPiece->getSize();

        // Taille de la cellule
        sf::RectangleShape cell(sf::Vector2f(30, 30));

        //positionner la pièce par rapport sa position dans le back
        for (int i = 0; i < sizes; ++i) {
            for (int j = 0; j < sizes; ++j) {
                cell.setPosition((tetrisGame.getCurrentX() + j + tetrisGame.getBoard()->getBorderSize()) * 30,
                                  (tetrisGame.getCurrentY() + i + tetrisGame.getBoard()->getBorderSize()) * 30);
                // Couleur pour la pièce actuelle
                cell.setFillColor(sf::Color::Red);
                window.draw(cell);
            }
        }
    }
}


