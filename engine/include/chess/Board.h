#pragma once

#include<array>
#include<optional>
#include<chess/Piece.h>

namespace Chess {

constexpr int BOARD_SIZE = 8;
constexpr int TOTAL_SQUARE = BOARD_SIZE * BOARD_SIZE;
constexpr int squareIndex(int file, int rank) {
    return (rank - 1) * BOARD_SIZE + file;
}

class Board {

public:
    Board();    // sets up starting position

    std::optional<Piece> pieceAt(int index) const;  // read-only access

private:
    std::array<std::optional<Piece>, TOTAL_SQUARE> m_squares{};

    void setupStartingPosition();

};

}