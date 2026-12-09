#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "solveur.h"

int main(int argc, char* argv[]){
    //srand(time(NULL));
    srand(0);
    int min = 1;
    int max = 100;
    int n = 3;
    if (argc == 4){
        printf("taking custom setting...\n");
        min = atoi(argv[1]);
        max = atoi(argv[2]);
        n = atoi(argv[3]);
    }
    noeud* r = init();
    create_laby(r, min, max, n);
    score* s = solveur(r, 0);
    printf("score a: %i, score b: %i, here is the path:\n", s->player_a, s->player_b);
    lc* cellule = s->chemin;
    while (cellule){
        printf("%s\n",cellule->d ? "Left":"Droite");
        cellule = cellule->n;
    }
    free_laby(r);
    free_lc(&s->chemin);
    free(s);
    return 0;
}