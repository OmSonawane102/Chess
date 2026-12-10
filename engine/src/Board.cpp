#include <chess/Board.h>
#include <cassert>

namespace Chess {

	Board::Board() {
		setupStartingPosition();
	}

	std::optional<Piece> Board::pieceAt(int index) const {
		if (index < 0 || index >= TOTAL_SQUARE) {
			return std::nullopt;
		}
		return m_squares[index];
	}

	std::optional<Piece> Board::pieceAt(Square s) const {
		int file = s.file, rank = s.rank;
		int index = squareIndex(file, rank);
		return Board::pieceAt(index);
	}

	void Board::setPiece(Square s, std::optional<Piece> piece) {
		assert(isOnBoard(s) && "setPiece() called with off-board square!!");
		m_squares[squareIndex(s)] = piece;
	}

	void Board::clear() {
		m_squares.fill(std::nullopt);
		return;
	}

	void Board::setupStartingPosition() {

		const std::array<PieceType, BOARD_SIZE> backRank = {
			PieceType::Rook,
			PieceType::Knight,
			PieceType::Bishop,
			PieceType::Queen,
			PieceType::King,
			PieceType::Bishop,
			PieceType::Knight,
			PieceType::Rook
		};

		for (int file = 0; file < BOARD_SIZE; file++) {
			// for white pieces :
			m_squares[squareIndex(file, 1)] = Piece{ PieceColor::White, backRank[file] };
			m_squares[squareIndex(file, 2)] = Piece{ PieceColor::White, PieceType::Pawn };
			// for black pieces :
			m_squares[squareIndex(file,8)] = Piece{ PieceColor::Black, backRank[file] };
			m_squares[squareIndex(file, 7)] = Piece{ PieceColor::Black, PieceType::Pawn };
		}

	}

}
