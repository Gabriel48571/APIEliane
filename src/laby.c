#include "laby.h"
#include <stdlib.h>
#include <time.h>


noeud* init(){
    noeud* n = malloc(sizeof(noeud));
    n->left = NULL;
    n->droite = NULL;
    n->argent = 0;
    return  n;
}

void create_laby(noeud* r,int min, int max, int n){
    r->argent = (rand() % (min - max + 1)) + max;
    if(n>1){
        r->droite = init();
        r->left = init();
        create_laby(r->droite, min, max, n-1);
        create_laby(r->left, min, max, n-1);
    }
}

void free_laby(noeud* r){
    noeud* fils_d = r->droite;
    noeud* fils_l = r->left;
    if (fils_d != NULL){
        free_laby(fils_d);
    }
    if (fils_l){
        free_laby(fils_l);
    }
    free(r);
}