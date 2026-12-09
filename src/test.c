#include "solveur.h"
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

void ensure(bool cond, char *msg) {
  if (!cond) {
    fprintf(stderr, "TEST FAILED : %s\n", msg);
    exit(EXIT_FAILURE);
  }
}

void test01(){
	srand(0);
	int min,max,n;
	min = 0;
	max = 10;
	n = 3;
	noeud* r = init();
	create_laby(r,min,max,n);
	score* s = solveur(r,0);
	ensure(r != NULL, "Init didn't work");
	ensure(s != NULL, "Solveur didnt't work");
	free_laby(r);
	free_lc(&s->chemin);
	free(s);
	printf("Test01 passed\n");
}

void test02(){
	srand(0);
	int min,max,n;
	min=0;
	max=10;
	n=3;
	noeud* r = init();
	create_laby(r,min,max,n);
	score* s =solveur(r,0);
	ensure(s->player_a == 28, "Test02-Wrong result for player a");
	ensure(s->player_b == 17, "Test02-Wrong result for player b");
	ensure(s->chemin->d == DROITE, "Test02-Wrong path");
	ensure(s->chemin->n->d == LEFT, "Test02-Wrong path");
	free_laby(r);
	free_lc(&s->chemin);
	free(s);
	printf("Test02 passed\n");
}

void test03(){
	srand(0);
	int min,max,n;
	min =0;
	max =10;
	n=6;
	noeud* r = init();
	create_laby(r,min,max,n);
	score* s =solveur(r,0);
	ensure(s->player_a == 37, "Test03-Wrong result for player a");
	ensure(s->player_b == 52, "Test03-Wrong result for player b");
	ensure(s->chemin->d == DROITE, "Test03-Wrong path");
	ensure(s->chemin->n->d == LEFT, "Test03-Wrong path");
	ensure(s->chemin->n->n->d == DROITE, "Test03-Wrong path");
	ensure(s->chemin->n->n->n->d == LEFT, "Test03-Wrong path");
	ensure(s->chemin->n->n->n->n->d == LEFT, "Test03-Wrong path");
	ensure(s->chemin->n->n->n->n->n->d == LEFT, "Test03-Wrong path");
	free_laby(r);
	free_lc(&s->chemin);
	free(s);
	printf("Test03 passed\n");
}

int main(){
	test01();
	test02();
	test03();
}