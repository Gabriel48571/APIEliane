/**
 * @file solveur.h
 * @author GED VARELIETTE
 * @brief API du solveur du labyrinthe
 */

#include "laby.h"

/**
 * @brief Constante qui vont representer le choix du joueur 
 * 
 */
 typedef enum direction {DROITE,LEFT}direction;

/**
 * @brief Liste chaine de direction ce qui constitue le chemin
 * 
 */
 typedef struct lc {struct lc* n; direction d;}lc;

/**
 * @brief structure qui va stocker le résultat du solveur
 * 
 */
typedef struct score {lc* chemin; int player_a; int player_b;}score;

/**
 * @brief solveur
 * 
 * @param r racine de l'arbre binaire à solver
 * @param joueur numéro du joueur
 * @return score* pointeur qui pointe vers le résultat du solveur (gain de chaque joueur et chemin choisi par le joueur)
 */
score* solveur(noeud* r, int joueur);

/**
 * @brief Fonction pour libérer la mémoire allouer à la struct lc
 * 
 * @param lst le pointeur de pointeur vers lst
 */
void free_lc(lc** lst);