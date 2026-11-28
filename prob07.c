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

    interpreter(fila); 
    freefig(blackSquare);
    freefig(fila);
}
