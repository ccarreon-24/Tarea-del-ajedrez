#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "free.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);

    char** brook = reverse(rook);
    char** bknight = reverse(knight);
    char** bbishop = reverse(bishop);
    char** bqueen  = reverse(queen);
    char** bking   = reverse(king);

    char** c1 = superImpose(brook, blackSquare);
    char** c2 = superImpose(bknight, whiteSquare);
    char** c3 = superImpose(bbishop, blackSquare);
    char** c4 = superImpose(bqueen, whiteSquare);
    char** c5 = superImpose(bking, blackSquare);
    char** c6 = superImpose(bbishop, whiteSquare);
    char** c7 = superImpose(bknight, blackSquare);
    char** c8 = superImpose(brook, whiteSquare);

    interpreter(join(c1, join(c2, join(c3, join(c4, join(c5, join(c6, join(c7, c8))))))));

    freefig(blackSquare);
    freefig(brook);
    freefig(bknight);
    freefig(bbishop);
    freefig(bqueen);
    freefig(bknight);

    freefig(c1);
    freefig(c2);
    freefig(c3);
    freefig(c4);
    freefig(c5);
    freefig(c6);
    freefig(c7);
    freefig(c8);
}
