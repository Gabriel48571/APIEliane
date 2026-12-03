all : build/main build/test

build/main: build/main.o build/laby.o build/solveur.o
	gcc -o build/main build/main.o build/laby.o build/solveur.o

build/test: build/test.o build/laby.o build/solveur.o
	gcc -o build/test build/main.o build/laby.o build/solveur.o

build/laby.o: src/laby.c src/laby.h
	gcc -o -g build/laby.o src/laby.c

build/solveur.o: src/laby.c src/laby.h
	gcc -o -g build/solveur.o src/solveur.c

build/test.o : src/test.c src/laby.h src/solveur.h
	gcc -o -g build/test.o src/test.c

clean: clear

clean: 
	@rm -f build/main build/laby.o build/solveur.o 