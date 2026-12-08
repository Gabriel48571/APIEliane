#include "laby.h"
#include "solveur.h"
#include <stdio.h>

int main(){
    noeud* r = inti();
    create_laby(r, 0, 50, 15);
    free_laby(r);
    return 0;
}