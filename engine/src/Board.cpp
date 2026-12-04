#include <chess/Board.h>

namespace Chess {

	Board::Board() {
		setupStartingPosition();
	}

	std::optional<Piece> Board::pieceAt(int index) const {
		if (index < 0 || index >= TOTAL_SQUARE) {
			return std::nullopt;
		}
		return m_squares.at(index);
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
			m_squares[squareIndex(file, 1)] = Piece{PieceColor::White, backRank[file]};
			m_squares[squareIndex(file, 2)] = Piece{ PieceColor::White, PieceType::Pawn };
			// for black pieces :
			m_squares[squareIndex(file,8)] = Piece{PieceColor::Black, backRank[file]};
			m_squares[squareIndex(file, 7)] = Piece{ PieceColor::White, PieceType::Pawn };
		}

	}

}
