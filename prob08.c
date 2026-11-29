#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "aux.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);

    char** firstwhite = superImpose(queen, whiteSquare);
    char** secondblack = superImpose(queen, blackSquare);
    char** thirdblack = superImpose(queen, blackSquare);
    char** fourthwhite = superImpose(queen, whiteSquare);

    char** f1 = up(whiteSquare, blackSquare);
    f1 = repeatVf(f1, 3);
    f1 = upf(firstwhite, upf(reverse(whiteSquare), f1));
    
    char** f2 = up(secondblack, reverse(blackSquare));
    f2 = upf(repeatVf(upf(reverse(whiteSquare), reverse(blackSquare)), 3), f2);

    char** f3 = upf(reverse(whiteSquare), up(whiteSquare, blackSquare));
    f3 = upf(fourthwhite, f3);
    f3 = upf(repeatV(up(whiteSquare, blackSquare), 2), f3);

    char** f4 = up(whiteSquare, blackSquare);
    f4 = upf(upf(reverse(blackSquare), thirdblack), f4);
    f4 = upf(repeatV(upf(reverse(blackSquare), reverse(whiteSquare)), 2) , f4);

    char** tablero = joinf(f1, f2);
    tablero = joinf(tablero, f3);
    tablero = joinf(tablero, flipV(f1));
    tablero = joinf(tablero, flipV(f2));
    tablero = joinf(tablero, flipV(f3));
    tablero = joinf(tablero, f4);
    tablero = joinf(tablero, flipV(f4));

    interpreter(tablero);

    freefig(blackSquare);
    freefig(tablero);
}
