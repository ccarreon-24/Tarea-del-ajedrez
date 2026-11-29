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
    char** fila = upf(s1, s2);

    char** vacio1 = repeatH(join(blackSquare, whiteSquare), 4);
    vacio1 =  up(vacio1, up(reverse(vacio1), vacio1));

    char** vacio2 = reverse(vacio1);

    interpreter(joinf(vacio1, vacio2)); 
    freefig(blackSquare);
    freefig(fila);
}
