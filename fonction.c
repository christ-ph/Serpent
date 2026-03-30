#include "fonction.h"
#include <stdlib.h>
#include <time.h>

// Fonction pour initialiser le serpent
void initSnakeDA(Snake *snake) {
    snake->x = GRID_WIDTH / 2;
    snake->y = GRID_HEIGHT / 2;
    snake->tailLength = 0;
    snake->direction = 1; // Commence à droite
}

// Fonction pour initialiser la nourriture
void initFoodDA(Food *food) {
    food->x = rand() % GRID_WIDTH;
    food->y = rand() % GRID_HEIGHT;
}

// Fonction pour dessiner le serpent
void drawSnakeDA(SDL_Renderer *renderer, Snake *snake) {
    SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);
    SDL_Rect head = {snake->x * CELL_SIZE, snake->y * CELL_SIZE, CELL_SIZE, CELL_SIZE};
    SDL_RenderFillRect(renderer, &head);

    SDL_SetRenderDrawColor(renderer, 0, 200, 0, 255);
    for (int i = 0; i < snake->tailLength; i++) {
        SDL_Rect tailSegment = {snake->tailX[i] * CELL_SIZE, snake->tailY[i] * CELL_SIZE, CELL_SIZE, CELL_SIZE};
        SDL_RenderFillRect(renderer, &tailSegment);
    }
}

// Fonction pour dessiner la nourriture
void drawFoodDA(SDL_Renderer *renderer, Food *food) {
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
    SDL_Rect foodRect = {food->x * CELL_SIZE, food->y * CELL_SIZE, CELL_SIZE, CELL_SIZE};
    SDL_RenderFillRect(renderer, &foodRect);
}

// Fonction pour mettre à jour la position du serpent
void updateSnakeDA(Snake *snake) {
    for (int i = snake->tailLength - 1; i > 0; i--) {
        snake->tailX[i] = snake->tailX[i - 1];
        snake->tailY[i] = snake->tailY[i - 1];
    }
    if (snake->tailLength > 0) {
        snake->tailX[0] = snake->x;
        snake->tailY[0] = snake->y;
    }

    switch (snake->direction) {
        case 0: snake->y--; break;
        case 1: snake->x++; break;
        case 2: snake->y++; break;
        case 3: snake->x--; break;
    }

    if (snake->x >= GRID_WIDTH) snake->x = 0;
    if (snake->x < 0) snake->x = GRID_WIDTH - 1;
    if (snake->y >= GRID_HEIGHT) snake->y = 0;
    if (snake->y < 0) snake->y = GRID_HEIGHT - 1;
}

// Fonction pour vérifier les collisions
bool checkCollisionDA(Snake *snake) {
    for (int i = 0; i < snake->tailLength; i++) {
        if (snake->x == snake->tailX[i] && snake->y == snake->tailY[i]) {
            return true;
        }
    }
    return false;
}

// Fonction pour gérer les entrées clavier
void handleInputDA(Snake *snake, SDL_Event *event) {
    if (event->type == SDL_KEYDOWN) {
        switch (event->key.keysym.sym) {
            case SDLK_UP:
                if (snake->direction != 2) snake->direction = 0;
                break;
            case SDLK_RIGHT:
                if (snake->direction != 3) snake->direction = 1;
                break;
            case SDLK_DOWN:
                if (snake->direction != 0) snake->direction = 2;
                break;
            case SDLK_LEFT:
                if (snake->direction != 1) snake->direction = 3;
                break;
        }
    }
}
