#include "chess.h"
#include "figures.h"
#include "gc.h"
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
    if(h <= 0 || w <= 0) abort();

    void* imagen = NULL;
    memoryAlloc(&imagen, (h + 1) * sizeof(char*) + h * (w + 1));
    char** fig = imagen;
    char* texto = (char*)(fig + h + 1);

    for(int i = 0; i < h; i++){
        fig[i] = texto + i * (w + 1);
        fig[i][w] = '\0';
    }

    fig[h] = NULL;
    unregisterPointer(&imagen);

    return fig;
}

char** reverse(char** fig){
    if(!fig || !*fig) abort();

    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) abort();

    char** nuevo = newIm(h, w);

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w; j++) nuevo[i][j] = reversechar(fig[i][j]);
    }

    return nuevo;
}

char** join(char** a, char** b){
    if(!a || !*a || !b || !*b) abort();

    int ha, hb, wa, wb;
    ha = geth(a);
    hb = geth(b);
    wa = getw(a);
    wb = getw(b);

    if(ha != hb) abort();

    char** nuevo = newIm(ha, wa + wb);

    for(int i = 0; i < ha; i++){
        for(int j = 0; j < wa; j++){
            nuevo[i][j] = a[i][j];
        }
        for(int j = 0; j < wb; j++){
            nuevo[i][wa + j] = b[i][j];
        }
    }

    return nuevo;
}

char** up(char** a, char** b){
    if(!a || !*a || !b || !*b) abort();
    
    int ha = geth(a);
    int hb = geth(b);
    int wa = getw(a);
    int wb = getw(b);

    if(wa != wb) abort();

    char** nuevo = newIm(ha + hb, wa);

    for(int i = 0; i < ha + hb; i++){
        if(i < ha)
            for(int j = 0; j < wa; j++) nuevo[i][j] = a[i][j];
        else
            for(int j = 0; j < wa; j++) nuevo[i][j] = b[i - ha][j];
    }
    return nuevo;
}

char** repeatH(char** fig, int n){
    if(!fig || !*fig || n <= 0) abort();

    int h = geth(fig);
    int w = getw(fig);

    if(h <= 0 || w <= 0) abort();

    char** nuevo = newIm(h, w * n);

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w * n; j++)
            nuevo[i][j] = fig[i][j % w];
    }
    return nuevo;
}
char** repeatV(char** fig, int n){
    if(!fig || !*fig || n <= 0) abort();

    int h = geth(fig);
    int w = getw(fig);

    if(h <= 0 || w <= 0) abort();

    char** nuevo = newIm(h * n, w);

    for(int i = 0; i < h * n; i++){
        for(int j = 0; j < w; j++){
            nuevo[i][j] = fig[i % h][j];
        }
    }
    
    return nuevo;
}
char** superImpose(char** a, char** b){
    if(!a || !*a || !b || !*b) abort();

    int ha = geth(a);
    int hb = geth(b);
    int wa = getw(a);
    int wb = getw(b);
    if(ha != hb || wa != wb) abort();

    char** nuevo = newIm(ha, wa);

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
    if(!fig || !*fig) abort();

    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) abort();

    char** nuevo = newIm(h, w);

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w; j++){
            nuevo[i][j] = fig[h - i - 1][j];
        }
    }

    return nuevo;
}
char** flipH(char** fig){
    if(!fig || !*fig) abort();
    
    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) abort();

    char** nuevo = newIm(h, w);

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w; j++){
            nuevo[i][j] = fig[i][w - 1 - j];
        }
    }
    
    return nuevo;
}
char** rotateR(char** fig){
    if(!fig || !*fig) abort();

    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) abort();

    char** nuevo = newIm(w, h);

    for(int i = 0; i < w; i++){
        for(int j = 0; j < h; j++){
            nuevo[i][j] = fig[h - 1 - j][i];
        }
    }

    return nuevo;
}
char** rotateL(char** fig){
    if(!fig || !*fig) abort();

    int h = geth(fig);
    int w = getw(fig);
    if(h <= 0 || w <= 0) abort();

    char** nuevo = newIm(w, h);

    for(int i = 0; i < w; i++){
        for(int j = 0; j < h; j++){
            nuevo[i][j] = fig[j][w - 1 - i];
        }
    }

    return nuevo;
} 
