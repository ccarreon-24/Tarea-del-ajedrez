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
    
    interpreter(f1);

    freefig(blackSquare);
    freefig(secondblack);
    freefig(thirdblack);
    freefig(fourthwhite);
    freefig(f1);
}
