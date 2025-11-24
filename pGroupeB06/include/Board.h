#ifndef BOARD_H
#define BOARD_H

#pragma once
#include "Piece.h"



class Board {

    private:
        int numRows;
        int numCols;
        int borderSize;
        int** grid;

    public:
        Board(int rows, int cols,int borderSize);
        virtual ~Board();
        void initialize();
        int getValue(int row, int col)const;
        void setValue(int row, int col, int value);
        bool isRowComplete(int row);
        void clearRow(int row);
        bool isCollision(const int** piece, int pieceSize, int x, int y);
        bool isValidMove(const int** piece, int pieceSize, int x, int y);
        void placePiece(const int** piece, int pieceSize, int x, int y);
        void shiftRowsDown(int row);
        void removeCompletedLines();

        int getNumRows() const;
        int getNumCols() const;

        int getBorderSize()const;



};

#endif // BOARD_H
