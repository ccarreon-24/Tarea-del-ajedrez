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

    char** f1 = repeatVf(firstwhite, 4);
    interpreter(f1);

    freefig(blackSquare);
    freefig(firstwhite);
    freefig(secondblack);
    freefig(thirdblack);
    freefig(fourthwhite);
    freefig(f1);
}
