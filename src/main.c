#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "laby.h"

int main(){
    srand(time(NULL));
    noeud* r = init();
    create_laby(r, 1, 10, 5);
    printf("pouet");
    free_laby(r);
    return 0;
}