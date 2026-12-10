#pragma once

#include <chess/Board.h>
#include <chess/Move.h>
#include <vector>

namespace Chess {
	std::vector<Move> generateRookMoves(const Board& board, Square from);
	std::vector<Move> generateBishopMoves(const Board& board, Square from);
	std::vector<Move> generateQueenMoves(const Board& board, Square from);
}