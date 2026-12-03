typedef struct noeud {struct noeud* d;struct noeud* l; int a;}noeud;

void create_laby(noeud* r,int a, int b, int n);
noeud* init();

void free_laby(noeud* r);