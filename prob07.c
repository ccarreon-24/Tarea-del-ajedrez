#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "aux.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);

    char** cero = superImpose(rotateR(knight), blackSquare);
    char** nov = superImpose(knight, whiteSquare);
    char** ochenta = rotateL(reverse(nov));
    char** dosse = rotateR(reverse(cero));
    
    char** s1 = joinf(nov, cero);
    char** s2 = joinf(ochenta, dosse);
    
    char** p1 = join(blackSquare, whiteSquare);
    p1 = joinf(p1, reverse(whiteSquare));
    p1 = joinf(p1, s1);
    p1 = joinf(p1, reverse(blackSquare));
    p1 = joinf(p1, join(blackSquare, whiteSquare));

    char** p2 = join(whiteSquare, blackSquare);
    p2 = joinf(p2, reverse(blackSquare));
    p2 = joinf(p2, s2);
    p2 = joinf(p2, reverse(whiteSquare));
    p2 = joinf(p2, join(whiteSquare, blackSquare));
     

    char** vacio1 = repeatHf(join(blackSquare, whiteSquare), 4);
    vacio1 =  upf(vacio1, upf(reverse(vacio1), vacio1));

    char** vacio2 = reverse(vacio1);

    interpreter(upf(vacio2, upf(p1, upf(p2, vacio1))));
    freefig(blackSquare);
}
