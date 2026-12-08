#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "solveur.h"

int main(int argc, char* argv[]){
    //srand(time(NULL));
    srand(0);
    int a = 1;
    int b = 100;
    int n = 3;
    if (argc == 4){
        printf("taking custom setting...\n");
        a = atoi(argv[1]);
        b = atoi(argv[2]);
        n = atoi(argv[3]);
    }
    noeud* r = init();
    create_laby(r, a, b, n);
    score* s = solveur(r, 0);
    printf("score a: %i, score b: %i, here is the path:\n", s->player_a, s->player_b);
    lc* c = s->chemin;
    while (c){
        printf("%s\n",c->d ? "Left":"Droite");
        c= c->n;
    }
    free_laby(r);
    free_lc(&s->chemin);
    free(s);
    return 0;
}