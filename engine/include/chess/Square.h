#pragma once

namespace Chess {

    constexpr int BOARD_SIZE = 8;
    constexpr int TOTAL_SQUARE = BOARD_SIZE * BOARD_SIZE;

    struct Square {
        int file;   // 0-7
        int rank;   // 1-8
        bool operator==(const Square&) const = default;         // C++20 feature
    };

    constexpr int squareIndex(int file, int rank) {
        return (rank - 1) * BOARD_SIZE + file;
    }

    constexpr int squareIndex(const Square& s) {
        int file = s.file, rank = s.rank;
        return squareIndex(file, rank);
    }

    constexpr bool isOnBoard(const Square& s) {
        if (s.file < 0 || s.file > 7 || s.rank < 1 || s.rank > 8) return false;
        return true;
    }

    constexpr bool operator==(const Square& a, const Square& b) {
        if (a.rank == b.rank && a.file == b.file) return true;
        return false;
    }
}