#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "aux.h"

void display(void){
    char** blackSquare = reverse(whiteSquare);

    char** cero = superImpose(rotateR(knight), blackSquare);
    char** nov = superImpose(rotateL(knight), whiteSquare);

    char** fila = repeatHf(join(blackSquare, whiteSquare), 4);

    fila[0] = *cero;
    fila[1] = *nov;
    interpreter(fila);

    freefig(blackSquare);
    freefig(cero);
    freefig(nov);
    freefig(fila);
}
