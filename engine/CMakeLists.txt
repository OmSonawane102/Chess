add_library(chess_engine
    src/Board.cpp
    src/MoveGenerator.cpp)

target_include_directories(chess_engine PUBLIC include)

target_compile_options(chess_engine PRIVATE
    $<$<CXX_COMPILER_ID:GNU,Clang>:-Wall -Wextra -Wpedantic>
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
)