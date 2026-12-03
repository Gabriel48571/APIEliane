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
        noeud* d = init();
        noeud* l = init();
        create_laby(d, a, b, n-1);
        create_laby(l, a, b, n-1);
    }
}