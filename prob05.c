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

    char** j1 = join(c1, c2);
    char** j2 = join(j1, c3);
    char** j3 = join(j2, c4);
    char** j4 = join(j3, c5);
    char** j5 = join(j4, c6);
    char** j6 = join(j5, c7);
    char** j7 = join(j6, c8);
    
    interpreter(j7);

    freefig(blackSquare);
    freefig(brook);
    freefig(bknight);
    freefig(bbishop);
    freefig(bqueen);
    freefig(bking);

    freefig(c1);
    freefig(c2);
    freefig(c3);
    freefig(c4);
    freefig(c5);
    freefig(c6);
    freefig(c7);
    freefig(c8);

    freefig(j1);
    freefig(j2);
    freefig(j3);
    freefig(j4);
    freefig(j5);
    freefig(j6);
    freefig(j7);
}
