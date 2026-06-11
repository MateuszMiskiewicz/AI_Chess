//
// Created by jmisk on 9.06.2026.
//

#ifndef AI_CHESS_BOARD_H
#define AI_CHESS_BOARD_H
#include "Pieces.h"


class Board {
private:
    Pieces board[8][8];
    public:
    Board();
    void printBoard();
    bool Move(int pos_x, int pos_y, int next_pos_x, int next_pos_y);
};



#endif //AI_CHESS_BOARD_H
