#include "chess.h"
#include "figures.h"
#include <stdlib.h>

void display(void){
    char** blackSquare = reverse(whiteSquare);
    interpreter(reverse(repeatH(join(whiteSquare, blackSquare), 4)));

    for(int i = 0; blackSquare[i]; i++)
        free(blackSquare[i]);

    free(blackSquare);
}

