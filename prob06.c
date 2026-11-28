#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "free.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);
    char** bandr = superImpose(rook, blackSquare);
    char** wandkn = superImpose(knight, whiteSquare);
    char** bandb = superImpose(bishop, blackSquare);
    char** wandq = superImpose(queen, whiteSquare);
    char** bandk = superImpose(king, blackSquare);
    char** wandb = superImpose(bishop, whiteSquare);
    char** bandkn = superImpose(knight, blackSquare);
    char** wandr = superImpose(rook, whiteSquare);

    char** wandp = superImpose(pawn, whiteSquare);
    char** bandp = superImpose(pawn, blackSquare);

    char** filapeonesblancos = repeatH(join(wandp, bandp), 4);

    char** whiteandblack = repeatH(join(whiteSquare, blackSquare), 4);

    char** blackandwhite = repeatH(join(blackSquare, whiteSquare), 4);

    char** filapeonesnegros = reverse(filapeonesblancos);

}
