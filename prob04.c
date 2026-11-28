#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "free.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);
    char** blackandrook = superImpose(rook, blackSquare);
    char** whiteandknight = superImpose(knight, whiteSquare);
    char** blackandbishop = superImpose(bishop, blackSquare);
    char** whiteandqueen = superImpose(queen, whiteSquare);
    char** blackandking = superImpose(king, blackSquare);
    char** whiteandbishop = superImpose(bishop, whiteSquare);
    char** blackandknight = superImpose(knight, blackSquare);
    char** whiteandrook = superImpose(rook, whiteSquare);

    interpreter(join(blackandrook, join(whiteandknight, join(blackandbishop, join(whiteandqueen, join(blackandking, join(whiteandbishop, join(blackandknight, whiteandrook))))))));

    freefig(blackSquare);
    freefig(blackandrook);
    freefig(whiteandknight);
    freefig(blackandbishop);
    freefig(whiteandqueen);
    freefig(blackandking);
    freefig(whiteandbishop);
    freefig(whiteandrook);
    
}
