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

char** repeatHf(char** a, int n){
    char** tmp = repeatH(a, n);
    freefig(a);
    return tmp;
}

char** repeatVf(char** a, int n){
    char** tmp = repeatV(a, n);
    freefig(a);
    return tmp;
}

char** upf(char** a, char** b){
    char** tmp = up(a, b);
    freefig(a);
    freefig(b);
    return tmp;
}

char** cp(char** fig){
    return repeatV(fig, 1);
}

#endif
