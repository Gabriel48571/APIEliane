#include "laby.h"
#include <stdlib.h>
#include <time.h>


noeud* init(){
    noeud* n = malloc(sizeof(noeud));
    n->l = NULL;
    n->d = NULL;
    n->a = 0;
    return  n;
}

void create_laby(noeud* r,int a, int b, int n){
    r->a = (rand() % (a - b + 1)) + b;
    if(n>0){
        r->d = init();
        r->l = init();
        create_laby(r->d, a, b, n-1);
        create_laby(r->l, a, b, n-1);
    }
}

void free_laby(noeud* r){
    if (r->d != NULL){
        noeud* filsD = r->d;
    }
    if(r->l != NULL){
        noeud* filsL = r->l;
    }
    free(r);
    free_laby(filsD);
    free_laby(filsL);
}