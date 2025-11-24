#include "PieceO.h"

PieceO::PieceO() : Piece(2) {

    shape[0][0] = 1; shape[0][1] = 1;
    shape[1][0] = 1; shape[1][1] = 1;

    originalShape[0][0] = 1;
    originalShape[0][1] = 1;
    originalShape[1][0] = 1;
    originalShape[1][1] = 1;

}

PieceO::~PieceO()
{
    //dtor
}
