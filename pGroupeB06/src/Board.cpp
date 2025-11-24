#include "Board.h"
#include <iostream>

Board::Board(int rows, int cols, int borderSize) : numRows(rows), numCols(cols), borderSize(borderSize) {
    initialize();
}

Board::~Board() {
    //dtor
    for (int i = 0; i < numRows; ++i) {
        delete[] grid[i];
    }
    delete[] grid;
}

//creation du tableau du jeu
void Board::initialize() {
    grid = new int*[numRows + borderSize * 2];
    for (int i = 0; i < numRows + borderSize * 2; ++i) {
        grid[i] = new int[numCols + borderSize * 2];
        for (int j = 0; j < numCols + borderSize * 2; ++j) {
            grid[i][j] = 0;
        }
    }
}


int Board::getValue(int row, int col) const {
    return grid[row][col];
}

void Board::setValue(int row, int col, int value) {
    grid[row][col] = value;
}

//check si une ligne est remplie
bool Board::isRowComplete(int row) {
    for (int j = 0; j < numCols; ++j) {
        if (grid[row][j] == 0) {
            return false;
        }
    }
    return true;
}

//vide la ligne
void Board::clearRow(int row) {
    for (int j = 0; j < numCols; ++j) {
        grid[row][j] = 0;
    }
}

bool Board::isCollision(const int** piece, int pieceSize, int x, int y) {
    // Vérifie s'il y a une collision entre la pièce et le plateau
    for (int i = 0; i < pieceSize; ++i) {
        for (int j = 0; j < pieceSize; ++j) {
            if (piece[i][j] != 0 && (x + i >= numRows || y + j >= numCols || grid[x + i][y + j] != 0)) {
                return true;
            }
        }
    }
    return false;
}

bool Board::isValidMove(const int** piece, int pieceSize, int x, int y) {
    // Vérifie si le déplacement de la pièce à la position spécifiée est valide
    if (isCollision(piece, pieceSize, x, y) || y + pieceSize > numRows + borderSize) {
        return false;
    }

    // Vérifie si la pièce dépasse du plateau et tien compte de la bordure
    if (x < borderSize || x + pieceSize > numRows + borderSize || y < borderSize || y + pieceSize > numCols + borderSize) {
        return false;
    }

    return true;
}

void Board::placePiece(const int** piece, int pieceSize, int x, int y) {
    // Place la pièce sur le plateau à la position spécifiée
    for (int i = 0; i < pieceSize; ++i) {
        for (int j = 0; j < pieceSize; ++j) {
            if (piece[i][j] != 0) {
                grid[x + i][y + j] = piece[i][j];
            }
        }
    }
}

void Board::removeCompletedLines() {
    // Supprime les lignes complètes du plateau
    for (int i = numRows - 1; i >= 0; --i) {
        if (isRowComplete(i)) {
            clearRow(i);
            shiftRowsDown(i);
            // Réduire l'index pour révérifier la ligne actuelle
            ++i;
        }
    }
}

void Board::shiftRowsDown(int row) {
    // Décale les lignes vers le bas après la suppression d'une ligne complète
    for (int i = row; i > 0; --i) {
        for (int j = 0; j < numCols; ++j) {
            grid[i][j] = grid[i - 1][j];
        }
    }
    // Remplit la première ligne avec des zéros
    for (int j = 0; j < numCols; ++j) {
        grid[0][j] = 0;
    }
}

int Board::getNumRows() const {
    return numRows;
}

int Board::getNumCols() const {
    return numCols;
}

int Board::getBorderSize()const
{
    return borderSize;
}

