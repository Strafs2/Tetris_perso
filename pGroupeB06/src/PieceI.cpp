#include "PieceI.h"

PieceI::PieceI() : Piece(4) {

    shape[0][0] = 1; shape[0][1] = 1; shape[0][2] = 1; shape[0][3] = 1;
    shape[1][0] = 0; shape[1][1] = 0; shape[1][2] = 0; shape[1][3] = 0;
    shape[2][0] = 0; shape[2][1] = 0; shape[2][2] = 0; shape[2][3] = 0;
    shape[3][0] = 0; shape[3][1] = 0; shape[3][2] = 0; shape[3][3] = 0;

    originalShape[0][0] = 1;
    originalShape[0][1] = 1;
    originalShape[0][2] = 1;
    originalShape[0][3] = 1;
}



PieceI::~PieceI()
{
    //dtor
}
