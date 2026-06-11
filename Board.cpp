//
// Created by jmisk on 9.06.2026.
//
#include "Board.h"
#include "Pieces.h"

#include <iostream>

Board::Board() {
    //clear board
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
             board[i][j] = Pieces::Empty;
        }
    }
    //set Pawns
    for (int j = 0; j < 8; j++) {
        board[6][j] = Pieces::WhitePawn;
        board[1][j] = Pieces::BlackPawn;
    }

    //set rooks
    board[7][0] = Pieces::WhiteRook;
    board[7][7] = Pieces::WhiteRook;
    board[0][0] = Pieces::BlackRook;
    board[0][7] = Pieces::BlackRook;

    //set knights
    board[7][1] = Pieces::WhiteKnight;
    board[7][6] = Pieces::WhiteKnight;
    board[0][1] = Pieces::BlackKnight;
    board[0][6] = Pieces::BlackKnight;

    //set bishops
    board[7][2] = Pieces::WhiteBishop;
    board[7][5] = Pieces::WhiteBishop;
    board[0][2] = Pieces::BlackBishop;
    board[0][5] = Pieces::BlackBishop;

    //set queens
    board[7][3] = Pieces::WhiteQueen;
    board[0][3] = Pieces::BlackQueen;

    //set kings
    board[7][4] = Pieces::WhiteKing;
    board[0][4] = Pieces::BlackKing;

}

void Board::printBoard() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            std::cout << PiecesToChar(board[i][j]) << " ";
        }
        std::cout << std::endl;
    }
}

bool Board::Move(int pos_x, int pos_y, int next_pos_x, int next_pos_y) {
    board[next_pos_x][next_pos_y] = board[pos_x][pos_y];
    board[pos_x][pos_y] = Pieces::Empty;
    return true;
}