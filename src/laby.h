/**
 * @file laby.h
 * @brief API d'un labyrinthe
 */

/**
 * @brief un noeud de l'arbre
 * Avec d qui est le chemin vers la salle de droite et l le chemin vers la salle de gauche
 */
typedef struct noeud {struct noeud* droite ;struct noeud* left; int argent;}noeud;

/**
 * @brief Crée un labyrinthe sous la forme d'un arbre binaire
 * 
 * @param r la racine du labyrinthe binaire
 * @param min le nombre de pièces maximum dans une pièce
 * @param max le nombre de pièces minimum dans une pièce
 * @param n le nombre de pièces du labyrinthe
 */
void create_laby(noeud* r,int min, int max, int n);

/**
 * @brief initialise un noeud
 * 
 * @return noeud* 
 */
noeud* init();


/**
 * @brief libère la mémoire allouer au labyrinthe
 * 
 * @param r racine de l'arbre binaire
 */
void free_laby(noeud* r);