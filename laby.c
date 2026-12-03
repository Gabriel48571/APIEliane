#include "laby.h"
#include <stdlib.h>
#include <stdio.h>
#include <time.h>


noeud* init(){
    noeud* n = malloc(sizeof(noeud));
    n->l = NULL;
    n->d = NULL;
    n->a = 0;
    return  n;
}

noeud* create_laby(noeud* r,int a, int b, int n){
    int money = (rand() % (a - b + 1)) + b;
    

    return 0;

}