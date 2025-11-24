#ifndef PIECE_H
#define PIECE_H
#pragma once

class Piece {


    protected:
        int sizes;
        int** shape;
        int** originalShape;

    public :
        Piece(int sizes);
        virtual ~Piece();
        virtual void rotate();
        const int** getShape() const;
        int getSize() const;
        void reset();


};

#endif // PIECE_H
