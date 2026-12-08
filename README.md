# API labyrinthe

## Structure du projet

- `Makefile`: Automatisation de la compilation, du nettoyage et de la vérification mémoire (valgrind).
- `src/laby.h`: Fichier d'en-tête définissant la structure d'une salle du labyrinthe et les fonctions de création et de libération.
- `src/laby.c`: Implémentation de la génération aléatoire du labyrinthe (arbre binaire) et de sa libération.
- `src/solveur.h`: Fichier d'en-tête définissant les directions, le chemin, le score et la fonction de résolution.
- `src/solveur.c`: Implémentation du solveur, qui parcourt récursivement le labyrinthe et choisit une branche à chaque intersection.
- `src/main.c`: Exemple montrant un cas d'utilisation de l'API.
- `src/test.c`: Tests pour vérifier le fonctionnement de l'API.

## Types et Structures de Données

- `noeud`: Représente une salle du labyrinthe (`struct noeud`). Le labyrinthe est un arbre binaire.

| Champ | Type            | Description                                              |
| :---- | :-------------- | :------------------------------------------------------- |
| `a`   | `int`           | Nombre de pièces rapportés par la salle.                 |
| `d`   | `struct noeud*` | Pointeur vers la salle de droite (`NULL` si cul-de-sac). |
| `l`   | `struct noeud*` | Pointeur vers la salle de gauche (`NULL` si cul-de-sac). |

- `direction`: Énumération des choix possibles à une intersection : `DROITE` (0) ou `LEFT` (1).
- `lc`: Représente un maillon de la liste chaînée (`struct lc`) qui stocke le chemin choisi.

| Champ | Type         | Description                                               |
| :---- | :----------- | :-------------------------------------------------------- |
| `d`   | `direction`  | Direction prise à cette étape.                            |
| `n`   | `struct lc*` | Pointeur vers l'étape suivante (`NULL` en fin de chemin). |

- `score`: Résultat renvoyé par le solveur (`struct score`).

| Champ      | Type  | Description                                     |
| :--------- | :---- | :---------------------------------------------- |
| `chemin`   | `lc*` | Chemin suivi, de la racine jusqu'à une feuille. |
| `player_a` | `int` | Score total du joueur A.                        |
| `player_b` | `int` | Score total du joueur B.                        |

## Fonctions de l'API

### Labyrinthe (`laby.h`)

- `noeud *init()`: Alloue une salle vide (sans fils, valeur `0`) et la renvoie.
- `void create_laby(noeud *r, int a, int b, int n)`: Construit un labyrinthe de `n` niveaux à partir de la racine `r`. Chaque salle reçoit la valeur aléatoire `rand() % (a - b + 1) + b`, comprise entre `b` et `a` lorsque `a >= b`. Si `n > 1`, deux salles filles sont créées récursivement.
- `void free_laby(noeud *r)`: Libère la mémoire allouée pour tout le labyrinthe.

### Solveur (`solveur.h`)

- `score *solveur(noeud *r, int joueur)`: Calcule un parcours de la racine `r` jusqu'à une feuille. `joueur` indique qui joue en premier (`0` pour A, `1` pour B), puis les joueurs alternent à chaque salle et la valeur de la salle est ajoutée au joueur dont c'est le tour. En cas d'égalité entre les deux branches, la gauche est choisie. Renvoie un `score` alloué dynamiquement.
- `void free_lc(lc **lst)`: Libère la mémoire allouée pour un chemin.

## Exemple d'utilisation

```c
srand(0);
noeud *r = init();
create_laby(r, 0, 10, 3);

score *s = solveur(r, 0);
printf("score a: %i, score b: %i\n", s->player_a, s->player_b); // 28, 17
for (lc *c = s->chemin; c; c = c->n)
    printf("%s\n", c->d == LEFT ? "Left" : "Droite"); // Droite, Left, Left

free_laby(r);
free_lc(&s->chemin);
free(s);
```

## Compilation, Exécution et Test

- **Compilation** :
  ```
  make
  ```
- **Exécution** (sans argument, `a = 1`, `b = 100` et `n = 3` ; sinon donner les trois) :
  ```
  ./build/main
  ./build/main 0 10 6
  ```
- **Test** :
  ```
  ./build/test
  ```
- **Vérification mémoire** :
  ```
  make valgrind
  ```
- **Nettoyage** :
  ```
  make clean
  ```
  **Documentation** :
  ```
  make doc
  ```
