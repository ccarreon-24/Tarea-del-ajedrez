#ifndef FREE_H
#define FREE_H

void freefig(char** fig){
    for(int i = 0; fig[i]; i++)
        free(fig[i]);
    
    free(fig);
}

#endif
