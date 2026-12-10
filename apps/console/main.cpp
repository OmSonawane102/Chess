#include <chess/Board.h>
#include <chess/MoveGenerator.h>
#include <iostream>
#include <cctype>

char pieceToChar(const Chess::Piece& piece) {
    char c = '?';
    switch (piece.type) {
        case Chess::PieceType::Pawn :
            c = 'P';
            break;
        case Chess::PieceType::Rook :
            c = 'R';
            break;
        case Chess::PieceType::Knight :
            c = 'N';
            break;
        case Chess::PieceType::Bishop :
            c = 'B';
            break;
        case Chess::PieceType::Queen :
            c = 'Q';
            break;
        case Chess::PieceType::King :
            c = 'K';
            break;
    }
    if (piece.color == Chess::PieceColor::Black) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    return c;
}

void printBoard(const Chess::Board& board) {
    for (int rank = Chess::BOARD_SIZE; rank > 0; rank--) {
        std::cout << rank << " ";
        for (int file = 0; file < Chess::BOARD_SIZE; file++) {
            auto square = board.pieceAt(Chess::squareIndex(file, rank));
            if (square) {
                std::cout << pieceToChar(*square);
            }
            else {
                std::cout << ".";
            }
            std::cout << " ";
        }
        std::cout << "\n";
    }
    std::cout << "  a b c d e f g h\n";
}

int main() {
    Chess::Board board;
    board.clear();
    Chess::Piece whiteRook;
    whiteRook.color = Chess::PieceColor::White;
    whiteRook.type = Chess::PieceType::Rook;
    Chess::Square d4{ 3, 4 };
    board.setPiece(d4, whiteRook);
    board.setPiece(Chess::Square { 3, 6 }, Chess::Piece { Chess::PieceColor::Black, Chess::PieceType::Pawn });
    auto moves = generateRookMoves(board, d4);
    std::cout << moves.size();
    return 0;
}