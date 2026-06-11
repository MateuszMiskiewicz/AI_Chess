#include "Board.h"

int main() {
    Board b;
    b.printBoard();
    b.Move(1, 0, 2, 0);
    b.printBoard();
}