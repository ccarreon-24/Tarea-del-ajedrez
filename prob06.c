#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "aux.h"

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

    char** filablanca = joinf(bandr, wandkn);
    filablanca = joinf(filablanca, bandb);
    filablanca = joinf(filablanca, wandq);
    filablanca = joinf(filablanca, bandk);
    filablanca = joinf(filablanca, wandb);
    filablanca = joinf(filablanca, bandkn);
    filablanca = joinf(filablanca, wandr);


    char** peonesblancos = joinf(wandp, bandp);
    char** filapb = repeatH(peonesblancos, 4);

    char** bw = repeatH(join(blackSquare, whiteSquare), 4);
    char** filasvacias = repeatV(up(reverse(bw), bw), 2);

    char** filaoscura = up(reverse(filablanca), reverse(filapb));



    interpreter(up(filaoscura,up(filasvacias, up(filapb, filablanca))));

    freefig(blackSquare);
    freefig(filablanca);
}
