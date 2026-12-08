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
    if(n>1){
        r->d = init();
        r->l = init();
        create_laby(r->d, a, b, n-1);
        create_laby(r->l, a, b, n-1);
    }
}

void free_laby(noeud* r){
    noeud* fils_d = r->d;
    noeud* fils_l = r->l;
    if (fils_d != NULL){
        free_laby(fils_d);
    }
    if (fils_l){
        free_laby(fils_l);
    }
    free(r);
}