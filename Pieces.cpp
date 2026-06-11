//
// Created by jmisk on 9.06.2026.
//

#include "Pieces.h"

char PiecesToChar(Pieces piece) {
    switch (piece) {
        case Pieces::Empty:return '.';

        case Pieces::WhitePawn:   return 'P';
        case Pieces::WhiteKnight: return 'N';
        case Pieces::WhiteBishop: return 'B';
        case Pieces::WhiteRook:   return 'R';
        case Pieces::WhiteQueen:  return 'Q';
        case Pieces::WhiteKing:   return 'K';

        case Pieces::BlackPawn:   return 'p';
        case Pieces::BlackKnight: return 'n';
        case Pieces::BlackBishop: return 'b';
        case Pieces::BlackRook:   return 'r';
        case Pieces::BlackQueen:  return 'q';
        case Pieces::BlackKing:   return 'k';
    }

    return '?';
}
