#include "laby.h"

typedef enum direction {DROITE,LEFT}direction;
typedef struct lc {struct lc* n; direction d;}lc;
typedef struct score {lc* chemin; int player_a; int player_b;}score;


score* solveur(noeud* r, int joueur);

void free_lc(lc** lst);