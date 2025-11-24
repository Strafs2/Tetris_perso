#ifndef GAME_H
#define GAME_H

#pragma once
#include "Board.h"
#include "PieceI.h"
#include "PieceJ.h"
#include "PieceL.h"
#include "PieceO.h"
#include "PieceT.h"
#include "PieceZ.h"

class Game {

 private:
        Board* board;
        Piece* currentPiece;
        int currentX;
        int currentY;

        const int Nb_PIECE =6 ;
        Piece* generateRandomPiece();

    public:
        Game(int rows, int cols, int borderSize);
        virtual ~Game();
        void initializeGame();
        void run();
        bool isValidMove(const Piece& piece, int x, int y);
        void placePiece(const Piece& piece, int x, int y);
        void removeCompletedLines();
        bool isGameOver();
        int calculateScore() const;
        void movePieceLeft();
        void movePieceRight();
        void movePieceDown();
        void rotatePiece();
        const Board* getBoard() const ;
        const Piece* getCurrentPiece() const ;
        const int getCurrentX() const;
        const int getCurrentY() const;


};
#endif // GAME_H
