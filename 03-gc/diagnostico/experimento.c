#include <stdio.h>
#include "gc.h"

static void report(void){
  fprintf(stderr, "[DEBUG] memory with references: %d\n", countMemoryEntries());
}

int main(void){
    void* bloque = NULL;
    void* a = NULL;
    void* b = NULL;
    memoryAlloc(&bloque, 5 * sizeof(int*));
    report();

    a = bloque;
    report();

    unregisterPointer(&a);
    report();

    registerPointerToMemory(&b, bloque);
    report();

    unregisterPointer(&b);
    report();

    unregisterPointer(&bloque);
    report();

    garbageCollector();
    return 0;
}
