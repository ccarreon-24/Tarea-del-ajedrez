#include "chess.h"
#include "figures.h"
#include <stdlib.h>

char reversechar(char c){
    switch (c){
        case '_': return '=';
        case '=': return '_';
        case '.': return '@';
        case '@': return '.';
        default: return c;
    }
}


char** reverse(char** fig){
    if(!*fig)
        return NULL;
    
    int h = 0;
    while(fig[h] != NULL) h++;

    int w = 0;
    while(fig[0][w] != '\0') w++;

    char** f = malloc((h + 1) * sizeof(char*));
    if(!f) return NULL;

    for(int i = 0; i < h; i++){
        f[i] = malloc((w + 1) * sizeof(char));
        if(!f[i]){
            for(int j = 0; j < i; j++) free(f[j]);
            free(f);
            return NULL;
        }
        
        for(int j = 0; j < w; j++){
            f[i][j] = reversechar(fig[i][j]);
        }
        f[i][w] = '\0';
    }

    f[h] = NULL;
    return f;
}
