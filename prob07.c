#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "aux.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);

    char** cero = superImpose(rotateR(knight), blackSquare);
    char** nov = superImpose(rotateL(knight), whiteSquare);
    char** ochenta = rotateL(reverse(nov));
    char** dosse = rotateR(reverse(cero));
    
    char** fila = joinf(cero, nov);
    fila = joinf(fila, ochenta);
    fila = joinf(fila, dosse);

    
    freefig(blackSquare);
    freefig(cero);
    freefig(nov);
    freefig(fila);
}
