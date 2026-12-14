#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "aux.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);
    char** pblack = reverse(pawn);
    char** tblack = reverse(rook);
    char** rwsq = reverse(queen);
    char** reyb = reverse(king);

    char** f1 = upf(cp(whiteSquare), cp(blackSquare));
    f1  = upf(cp(blackSquare), f1);
    f1  = upf(superImpose(pawn, whiteSquare), f1);
    f1 = upf(superImpose(pblack, blackSquare), f1);
    f1  = upf(upf(cp(blackSquare), cp(whiteSquare)), f1);
    f1 = upf(cp(whiteSquare), f1);

    char** f2 = up(blackSquare, whiteSquare);
    f2 = upf(superImpose(pawn, whiteSquare), f2);
    f2 = upf(repeatVf(up(whiteSquare, blackSquare), 2), f2);
    f2 = upf(cp(blackSquare), f2);

    char** f3 = up(whiteSquare, blackSquare);
    f3 = upf(cp(blackSquare), f3);
    f3 = upf(superImpose(bishop, whiteSquare), f3);
    f3 = upf(superImpose(pblack, blackSquare), f3);
    f3 = upf(cp(whiteSquare), f3);
    f3 = upf(superImpose(tblack, blackSquare), f3);
    f3 = upf(cp(whiteSquare), f3);

    char** f4 = up(blackSquare, whiteSquare);
    f4 = upf(cp(whiteSquare), f4);
    f4 = upf(superImpose(pblack, blackSquare), f4);
    f4 = upf(repeatVf(up(blackSquare, whiteSquare), 2), f4);

    char** f5 = repeatVf(up(whiteSquare, blackSquare), 2);
    f5 = upf(cp(blackSquare), f5);
    f5 = upf(superImpose(pawn, whiteSquare), f5);
    f5 = upf(superImpose(tblack, blackSquare), f5);
    f5 = upf(superImpose(rwsq, whiteSquare), f5);

    char** f6 = up(blackSquare, whiteSquare);
    f6 = upf(cp(whiteSquare), f6);
    f6 = upf(cp(blackSquare), f6);
    f6 = upf(cp(whiteSquare), f6);
    f6 = upf(superImpose(rook, blackSquare), f6);
    f6 = upf(cp(whiteSquare), f6);
    f6 = upf(cp(blackSquare), f6);

    char** f7 = upf(superImpose(pawn, whiteSquare), superImpose(king, blackSquare));
    f7 = upf(repeatVf(up(whiteSquare, blackSquare), 2), f7);
    f7 = upf(cp(blackSquare), f7);
    f7 = upf(superImpose(reyb, whiteSquare), f7);

    char** f8 = up(blackSquare, whiteSquare);
    f8 = upf(cp(whiteSquare), f8);
    f8 = upf(superImpose(pawn, blackSquare), f8);
    f8 = upf(cp(whiteSquare), f8);
    f8 = upf(superImpose(queen, blackSquare), f8);
    f8 = upf(cp(whiteSquare), f8);
    f8 = upf(cp(blackSquare), f8);

    char** tablero = joinf(f1, f2);
    tablero = joinf(tablero, f3);
    tablero = joinf(tablero, f4);
    tablero = joinf(tablero, f5);
    tablero = joinf(tablero, f6);
    tablero = joinf(tablero, f7);
    tablero = joinf(tablero, f8);

    interpreter(tablero);

    freefig(blackSquare);
    freefig(pblack);
    freefig(tblack);
    freefig(rwsq);
    freefig(reyb);
    freefig(tablero); 
}
