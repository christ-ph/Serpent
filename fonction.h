#ifndef FONCTION_H
#define FONCTION_H

#include <SDL2/SDL.h>
#include <stdbool.h>

// Dimensions et constantes
#define WINDOW_WIDTH 600
#define WINDOW_HEIGHT 400
#define CELL_SIZE 20
#define GRID_WIDTH (WINDOW_WIDTH / CELL_SIZE)
#define GRID_HEIGHT (WINDOW_HEIGHT / CELL_SIZE)

// Structures
typedef struct {
    int x, y;
    int tailLength;
    int tailX[100], tailY[100];
    int direction;
} Snake;

typedef struct {
    int x, y;
} Food;

// Prototypes des fonctions
void initSnakeDA(Snake *snake);
void initFoodDA(Food *food);
void drawSnakeDA(SDL_Renderer *renderer, Snake *snake);
void drawFoodDA(SDL_Renderer *renderer, Food *food);
void updateSnakeDA(Snake *snake);
bool checkCollisionDA(Snake *snake);
void handleInputDA(Snake *snake, SDL_Event *event);

#endif
