/*on remonte de chaque branche pour dire quelle score max il peut atteindre en y allant
a chaque intersection, le "max" correspond a la branche qui donne au "joueur" le plus de score
fct recursive, on a score joueur a, score joueur b, variable 0/1 pour a qui c'est le tour de 
jouer, noeud avec branche droite/gauche
*/

#include <stdlib.h>
#include "solveur.h"

void free_lc(lc** lst){
    lc* cellule1 = *lst;
    lc* cellule2 = cellule1;
    while(cellule2){
        cellule2 = cellule2->n;
        free(cellule1);
        cellule1 = cellule2;
    }
}
void insert_first(lc** lst, direction d){
    lc* cellule = malloc(sizeof(lc));
    cellule->d = d;
    cellule->n = *lst;
    *lst = cellule;
}
score* init_sc(){
    score* s = malloc(sizeof(score));
    s->player_a=0;
    s->player_b=0;
    s->chemin=NULL;
    return s;
}
score* solveur(noeud* r, int joueur){
    score* droite ;
    score* left ;
    if (r->droite){
        droite = solveur(r->droite, !joueur);
    }
    else {
        droite = init_sc();
    }
    if (r->left){
        left = solveur(r->left, !joueur);
    }
    else {
        left = init_sc();
    }
    if(joueur){
        if(droite->player_a > left->player_a){
            free_lc(&left->chemin);
            free(left);
            insert_first(&(droite->chemin), DROITE);
            droite->player_b+=r->argent;
            return droite;
        }
        free_lc(&droite->chemin);
        free(droite);
        insert_first(&(left->chemin), LEFT);
        left->player_b+=r->argent;
        return left;
    }
    else {
        if(droite->player_b > left->player_b){
            free_lc(&left->chemin);
            free(left);
            insert_first(&(droite->chemin), DROITE);
            droite->player_a+=r->argent;
            return droite;
        }
        free_lc(&droite->chemin);
        free(droite);
        insert_first(&(left->chemin), LEFT);
        left->player_a+=r->argent;
        return left;
        
    }
}