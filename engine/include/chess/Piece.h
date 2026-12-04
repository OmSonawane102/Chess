#pragma once

namespace Chess {

	enum class PieceColor {
		White, 
		Black
	};

	enum class PieceType {
		Pawn,
		Knight,
		Bishop,
		Rook,
		Queen,
		King
	};

	struct Piece {
		PieceColor color;
		PieceType type;
	};
}