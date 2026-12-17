#include <stdio.h>
#include <stdlib.h>
#include "gc.h"

typedef struct Memory{
    void* memory;
    int n;
    struct Memory* next;
} Memory;

static Memory* memorylist = NULL;

static void* checkedAlloc(size_t size){
    void* p = malloc(size);
    if(!p) abort();
    return p;
}

static Memory* find(void* memory){
    for(Memory* e = memorylist; e; e = e->next)
        if(e->memory == memory) return e;
    return NULL;
}

void unregisterPointer(void** pointer){
    if(!pointer) abort();
    
    for(Memory* e = memorylist; e; e = e->next){
        if(e->memory == *pointer && e->n > 0){
            e->n--;
            break;
        }
    }
    *pointer = NULL;
}

void registerPointerToMemory(void** pointer, void* memory){
    if(!pointer) abort();
    Memory* e = find(memory);
    if(!e) abort();

    unregisterPointer(pointer);
    e->n++;
    *pointer = memory;
}

void memoryAlloc(void** pointer, size_t size){
    if(!pointer || !size) abort();
    Memory* e = checkedAlloc(sizeof(Memory));
    e->memory = checkedAlloc(size);
    e->n = 0;
    e->next = memorylist;
    memorylist = e;
    registerPointerToMemory(pointer, e->memory);
}

void garbageCollector(void){
    Memory** p = &memorylist;
    while(*p){
        Memory* e = *p;
        if(e->n)
            p = &e->next;
        else{
            *p = e->next;
            free(e->memory);
            free(e);
        }
    }
}

int countMemoryEntries(void){
    int count = 0;
    for(Memory* e = memorylist; e; e = e->next)
        if(e->n) count++;
    return count;
}

