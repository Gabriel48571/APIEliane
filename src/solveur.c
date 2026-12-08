/*on remonte de chaque branche pour dire quelle score max il peut atteindre en y allant
a chaque intersection, le "max" correspond a la branche qui donne au "joueur" le plus de score
fct recursive, on a score joueur a, score joueur b, variable 0/1 pour a qui c'est le tour de 
jouer, noeud avec branche droite/gauche
*/

#include <stdlib.h>
#include "solveur.h"

void free_lc(lc** lst){
    lc* c1 = *lst;
    lc* c2 = *lst;
    while(c2){
        c2 = c2->n;
        free(c1);
        c1 = c2;
    }
}
void insert_first(lc** lst, direction d){
    lc* c = malloc(sizeof(lc));
    c->d = d;
    c->n = *lst;
    *lst = c;
}
score* init_sc(){
    score* s = malloc(sizeof(score));
    s->player_a=0;
    s->player_b=0;
    s->chemin=NULL;
    return s;
}
score* solveur(noeud* r, int joueur){
    score* d;
    score* l;
    if (r->d){
        d = solveur(r->d, !joueur);
    }
    else {
        d = init_sc();
    }
    if (r->l){
        l = solveur(r->l, !joueur);
    }
    else {
        l = init_sc();
    }
    if(joueur){
        if(d->player_a > l->player_a){
            free_lc(&l->chemin);
            free(l);
            insert_first(&(d->chemin), DROITE);
            d->player_b+=r->a;
            return d;
        }
        free_lc(&d->chemin);
        free(d);
        insert_first(&(l->chemin), LEFT);
        l->player_b+=r->a;
        return l;
    }
    else {
        if(d->player_b > l->player_b){
            free_lc(&l->chemin);
            free(l);
            insert_first(&(d->chemin), DROITE);
            d->player_a+=r->a;
            return d;
        }
        free_lc(&d->chemin);
        free(d);
        insert_first(&(l->chemin), LEFT);
        l->player_a+=r->a;
        return l;
    }
}