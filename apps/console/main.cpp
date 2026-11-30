#include <chess/Board.h>
#include <iostream>

int main() {
    chess::Board board;
    std::cout << "Hello from " << board.name() << "\n";
    return 0;
}