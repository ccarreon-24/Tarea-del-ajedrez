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

int geth(char** fig){
    if(!*fig) return 0;
    int h = 0;
    while(fig[h] != NULL) h++;

    return h;
}

int getw(char** fig){
    if(!*fig) return 0;
    int w = 0;
    while(fig[0][w] != '\0') w++;

    return w;
}

char** newIm(int h, int w){
    if(h <= 0 || w <= 0) return 0;

    char** n = malloc((h + 1) * sizeof(char*));
    if(!n) return NULL;
    
    for(int i = 0; i < h; i++){
        n[i] = malloc((w + 1) * sizeof(char));
        if(!n[i]){
            for(int j = 0; j < i; j++) free(n[j]);
            free(n);
            return NULL;
        }
        n[i][w] = '\0';
    }
    n[h] = NULL;

    return n;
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

char** join(char** a, char** b){
    if(!a || !*a || !b || !*b) return NULL;

    int ha, hb, wa, wb;
    ha = geth(a);
    hb = geth(b);
    wa = getw(a);
    wb = getw(b);

    if(ha != hb) return NULL;

    char** np = newIm(ha, wa + wb);
    if(!np) return NULL;

    for(int i = 0; i < ha; i++){
        for(int j = 0; j < wa; j++){
            np[i][j] = a[i][j];
        }
        for(int j = 0; j < wb; j++){
            np[i][wa + j] = b[i][j];
        }
    }

    return np;
}

char** up(char** a, char** b){
    if(!a || !*a || !b || !*b) return NULL;
    
    int ha = geth(a);
    int hb = geth(b);
    int wa = getw(a);
    int wb = getw(b);

    if(wa != wb) return NULL;

    char** nuevo = newIm(ha + hb, wa);
    if(!nuevo) return NULL;

    for(int i = 0; i < ha + hb; i++){
        if(i < ha)
            for(int j = 0; j < wa; j++) nuevo[i][j] = a[i][j];
        else
            for(int j = 0; j < wa; j++) nuevo[i][j] = b[i - ha][j];
    }
    return nuevo;
}

char** repeatH(char** fig, int n){
    if(!fig || !*fig || n <= 0) return NULL;

    int h = geth(fig);
    int w = getw(fig);

    if(h <= 0 || w <= 0) return NULL;

    char** np = newIm(h, w * n);
    if(!np) return NULL;

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w * n; j++)
            np[i][j] = fig[i][j % w];
    }
    return np;
}
char** repeatV(char** fig, int n){
    if(!fig || !*fig || n <= 0) return NULL;

    int h = geth(fig);
    int w = getw(fig);

    if(h <= 0 || w <= 0) return NULL;

    char** nuevo = newIm(h * n, w);
    if(!nuevo) return NULL;

    for(int i = 0; i < h * n; i++){
        for(int j = 0; j < w; j++){
            nuevo[i][j] = fig[i % h][j];
        }
    }
    
    return nuevo;
}
char** superImpose(char** a, char** b){
    if(!a || !*a || !b || !*b) return NULL;

    int ha = geth(a);
    int hb = geth(b);
    int wa = getw(a);
    int wb = getw(b);
    if(ha != hb || wa != wb) return NULL;

    char** nuevo = newIm(ha, wa);
    if(!nuevo) return NULL;

    for(int i = 0; i < ha; i++){
        for(int j = 0; j < wa; j++){
            if(a[i][j] == ' ')
                nuevo[i][j] = b[i][j];
            else
                nuevo[i][j] = a[i][j];
        }
    }

    return nuevo;
}
char** flipV(char** fig){
    if(!fig || !*fig) return NULL;

    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) return NULL;

    char** nuevo = newIm(h, w);
    if(!nuevo) return NULL;

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w; j++){
            nuevo[i][j] = fig[h - i - 1][j];
        }
    }

    return nuevo;
}
char** flipH(char** fig){
    if(!fig || !*fig) return NULL;
    
    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) return NULL;

    char** nuevo = newIm(h, w);
    if(!nuevo) return NULL;

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w; j++){
            nuevo[i][j] = fig[i][w - 1 - j];
        }
    }
    
    return nuevo;
}
char** rotateR(char** fig){
    if(!fig || !*fig) return NULL;

    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) return NULL;

    char** nuevo = newIm(w, h);
    if(!nuevo) return NULL;

    for(int i = 0; i < w; i++){
        for(int j = 0; j < h; j++){
            nuevo[i][j] = fig[h - 1 - j][i];
        }
    }

    return nuevo;
}
char** rotateL(char** fig){
    if(!fig || !*fig) return NULL;

    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) return NULL;

    char** nuevo = newIm(w, h);
    if(!nuevo) return NULL;

    for(int i = 0; i < w; i++){
        for(int j = 0; j < h; j++){
            nuevo[i][j] = fig[j][h - 1 - i];
        }
    }

    return nuevo;
} 
