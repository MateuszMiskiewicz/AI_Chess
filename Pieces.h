//
// Created by jmisk on 9.06.2026.
//

#ifndef AI_CHESS_PIECES_H
#define AI_CHESS_PIECES_H


enum class Pieces {
    Empty,
    WhitePawn,
    WhiteKnight,
    WhiteBishop,
    WhiteRook,
    WhiteQueen,
    WhiteKing,
    BlackPawn,
    BlackKnight,
    BlackBishop,
    BlackRook,
    BlackQueen,
    BlackKing
};
char PiecesToChar(Pieces piece);

#endif //AI_CHESS_PIECES_H
