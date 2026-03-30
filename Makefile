ludo:fonction.c fonction.h main.c
	gcc -o ludo fonction.c main.c -O0 -g -lSDL2 -lSDL2_ttf

run:ludo
	./ludo