#include <chess/MoveGenerator.h>
#include <array>
#include <span>

namespace Chess {

	namespace {

		struct Direction {
			int dFile;
			int dRank;
		};

		constexpr std::array<Direction, 4> rookDirections = { { { 1,0 },{ -1,0 },{ 0,1 },{ 0,-1 } } };
		constexpr std::array<Direction, 4> bishopDirections = { { { 1,1 },{ -1,1 },{ 1,-1 },{ -1,-1 } } };
		constexpr std::array<Direction, 8> queenDirections = { { { 1,1 },{ -1,1 },{ 1,-1 },{ -1,-1 },{ 1,0 },{ -1,0 },{ 0,1 },{ 0,-1 } } };

		std::vector<Move> generateSlidingMoves(const Board& board, Square from, std::span<const Direction> directions) {
			std::vector<Move>  moves;
			std::optional<Piece> mover = board.pieceAt(from);
			if (!mover) return moves;

			for (const Direction& d : directions) {
				Square currentSquare = from;
				while (true) {
					currentSquare.file += d.dFile;
					currentSquare.rank += d.dRank;

					if (!isOnBoard(currentSquare)) break;	// break loop if off-board square

					auto target = board.pieceAt(currentSquare);
					if (!target) moves.emplace_back(from, currentSquare);	// add move if square is empty
					else if (target->color == mover->color) break;		// break if square is same color
					else {
						moves.emplace_back(from, currentSquare);	// if another color piece then add move and break
						break;	
					}
				}
			}
			return moves;
		}

	}
		std::vector<Move> generateRookMoves(const Board& board, Square from) {
			return generateSlidingMoves(board, from, rookDirections);
		}
		
		std::vector<Move> generateBishopMoves(const Board& board, Square from) {
			return generateSlidingMoves(board, from, bishopDirections);
		}

		std::vector<Move> generateQueenMoves(const Board& board, Square from) {
			return generateSlidingMoves(board, from, queenDirections);
		}
}