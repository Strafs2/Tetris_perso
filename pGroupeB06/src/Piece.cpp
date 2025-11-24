#include "Piece.h"

Piece::Piece(int sizes) : sizes(sizes) {
    shape = new int*[sizes];
    originalShape = new int*[sizes];

    for (int i = 0; i < sizes; ++i) {
        shape[i] = new int[sizes];
        originalShape[i] = new int[sizes];

        for (int j = 0; j < sizes; ++j) {
            shape[i][j] = 1;
            originalShape[i][j] = shape[i][j];
        }
    }
}

Piece::~Piece() {
    //dtor
    for (int i = 0; i < sizes; ++i) {
        delete[] shape[i];
        delete[] originalShape[i];
    }
    delete[] shape;
    delete[] originalShape;
}

void Piece::rotate() {
    const int newSize = sizes;
    int** newShape = new int*[newSize];

    //le coeur de la rotation
    //tourne vers la droite
    for (int i = 0; i < newSize; ++i) {
        newShape[i] = new int[newSize];
        for (int j = 0; j < newSize; ++j) {
            newShape[i][j] = shape[newSize - 1 - j][i];
        }
    }

    for (int i = 0; i < sizes; ++i) {
        delete[] shape[i];
    }
    delete[] shape;

    shape = newShape;
}

const int** Piece::getShape() const {
    return const_cast<const int**>(shape);
}

int Piece::getSize() const {
    return sizes;
}

void Piece::reset() {
    // Réinitialise la pièce à sa position initiale
    for (int i = 0; i < sizes; ++i) {
        for (int j = 0; j < sizes; ++j) {
            shape[i][j] = originalShape[i][j];
        }
    }
}

