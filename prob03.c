#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "free.h"

void display(void){
   char** blackSquare = reverse(whiteSquare);

   char** whiteandblack = repeatH(join(whiteSquare, blackSquare), 4);

   interpreter(repeatV(up(reverse(whiteandblack), whiteandblack), 1));

    freefig(blackSquare);
    freefig(whiteandblack);
}
