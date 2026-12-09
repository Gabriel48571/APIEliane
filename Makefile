all : build build/main build/test
	@echo "BUILD SUCCESFULLY"

build:
	[ -d build ] || mkdir build

doc:
	doxygen Doxyfile

build/main: build/main.o build/laby.o build/solveur.o
	gcc -o build/main build/main.o build/laby.o build/solveur.o

build/test: build/test.o build/laby.o build/solveur.o
	gcc -o build/test build/test.o build/laby.o build/solveur.o

build/main.o : src/main.c src/laby.h
	gcc -c -g -o build/main.o src/main.c

build/laby.o: src/laby.c src/laby.h
	gcc -c -g -o build/laby.o src/laby.c

build/solveur.o: src/solveur.c src/solveur.h
	gcc -c -g -o build/solveur.o src/solveur.c

build/test.o : src/test.c src/laby.h src/solveur.h
	gcc -c -g -o build/test.o src/test.c

clear: clean

valgrind: build/main build/test
	valgrind --leak-check=full --track-origins=yes build/main
	@echo " "
	valgrind --leak-check=full --track-origins=yes build/test
clean:
	rm -f build/* doc/*