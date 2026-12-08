#pragma once

#include<array>
#include<optional>
#include<chess/Piece.h>
#include<chess/Square.h>

namespace Chess {

class Board {

public:
    Board();    // sets up starting position

    std::optional<Piece> pieceAt(int index) const;  // read-only access

    std::optional<Piece> pieceAt(Square s) const;   // overload taking a Square
    void setPiece(Square s, std::optional<Piece> piece);
    void clear();                                    // empties all 64 squares

private:
    std::array<std::optional<Piece>, TOTAL_SQUARE> m_squares{};

    void setupStartingPosition();

};

}