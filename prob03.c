#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "freefig"

void display(void){
   char** blackSquare = reverse(whiteSquare);
   interpreter(repeatV(up(reverse(repeatH(join(whiteSquare, blackSquare), 4)), repeatH(join(whiteSquare, blackSquare), 4), 1)));

   for(int i = 0; blackSquare[i]; i++)
       free(blackSquare[i]);

   free(blackSquare);

}
