#include "PieceZ.h"

PieceZ::PieceZ() : Piece(3) {

    shape[0][0] = 1; shape[0][1] = 1; shape[0][2] = 0;
    shape[1][0] = 0; shape[1][1] = 1; shape[1][2] = 1;
    shape[2][0] = 0; shape[2][1] = 0; shape[2][2] = 0;

    originalShape[0][0] = 1;
    originalShape[0][1] = 1;
    originalShape[1][1] = 1;
    originalShape[1][2] = 1;
}

PieceZ::~PieceZ()
{
    //dtor
}
