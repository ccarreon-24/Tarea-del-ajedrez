#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "aux.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);

    char** firstwhite = superImpose(queen, whiteSquare);
    char** secondblack = superImpose(queen, blackSquare);

    char** f1 = up(whiteSquare, blackSquare);
    f1 = repeatVf(f1, 3);
    f1 = upf(cp(blackSquare), f1);
    f1 = upf(cp(firstwhite), f1);

    char** f2 = up(secondblack, whiteSquare);
    f2 = upf(repeatVf(up(blackSquare, whiteSquare), 3), f2);

    char** f3 = up(whiteSquare, blackSquare);
    f3 = upf(cp(blackSquare), f3);
    f3 = upf(cp(firstwhite), f3);
    f3 = upf(repeatVf(up(whiteSquare, blackSquare), 2), f3);

    char** f4 = up(blackSquare, firstwhite);
    f4 = upf(repeatVf(up(blackSquare, whiteSquare), 3), f4);

    char** f5 = repeatVf(up(whiteSquare, blackSquare), 3);
    f5 = upf(cp(secondblack), f5);
    f5 = upf(cp(whiteSquare), f5);

    char** f6 = repeatVf(up(blackSquare, whiteSquare), 2);
    f6 = upf(cp(firstwhite), f6);
    f6 = upf(up(whiteSquare, blackSquare), f6);
    f6 = upf(cp(blackSquare), f6);

    char** f7 = up(whiteSquare, blackSquare);
    f7 = upf(cp(secondblack), f7);
    f7 = upf(repeatVf(up(blackSquare, whiteSquare), 2), f7);
    f7 = upf(cp(whiteSquare), f7);

    char** f8 = repeatVf(up(blackSquare, whiteSquare), 2);
    f8 = upf(cp(whiteSquare), f8);
    f8 = upf(cp(secondblack), f8);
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
    freefig(firstwhite);
    freefig(secondblack);
    freefig(tablero);
}
