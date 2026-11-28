#ifndef AUX_H
#define AUX_H
#include "chess.h"

void freefig(char** fig){
    for(int i = 0; fig[i]; i++)
        free(fig[i]);
    
    free(fig);
}

char** joinf(char** a, char** b){
    char** tmp = join(a, b);
    freefig(a);
    freefig(b);
    return tmp;
}
#endif
