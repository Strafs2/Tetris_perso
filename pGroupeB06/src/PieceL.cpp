#include "PieceL.h"

PieceL::PieceL() : Piece(3) {

    shape[0][0] = 0; shape[0][1] = 0; shape[0][2] = 1;
    shape[1][0] = 1; shape[1][1] = 1; shape[1][2] = 1;
    shape[2][0] = 0; shape[2][1] = 0; shape[2][2] = 0;

    originalShape[0][2] = 1;
    originalShape[1][0] = 1;
    originalShape[1][0] = 1;
    originalShape[1][2] = 1;
}

PieceL::~PieceL()
{
    //dtor
}
