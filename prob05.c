#include "chess.h"
#include "figures.h"
#include <stdlib.h>
#include "free.h"

void display(void){
   char** blackSquare = reverse(whiteSquare);
    char** filabw = repeatH(join(blackSquare, whiteSquare), 4);

    filabw[0] = superImpose(reverse(rook), filabw[0]);
    filabw[1] = superImpose(reverse(knight), filabw[1]);
    filabw[2] = superImpose(reverse(bishop), filabw[2]);
    filabw[3] = superImpose(reverse(queen), filabw[3]);
    filabw[4] = superImpose(reverse(king), filabw[4]);
    filabw[5] = superImpose(reverse(bishop), filabw[5]);
    filabw[6] = superImpose(reverse(knight), filabw[6]);
    filabw[7] = superImpose(reverse(rook), filabw[7]);

    interpreter(filabw);

    freefig(blackSquare);
    freefig(filabw);
}
