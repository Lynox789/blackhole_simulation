//Fichier créé le 25/05/2026 à 11:39:25
#include <stdio.h>
#include <stdlib.h>
#include <SDL2/SDL.h>

#define WIDTH 900
#define HEIGHT 600

int main(int argc, char* argv[]){
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* window = SDL_CreateWindow("Blackhole Simulation", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIDTH, HEIGHT, 0);

    SDL_Surface* surface = SDL_GetWindowSurface(window);

    SDL_Event event;

    int running = 1;
    
    while (running){
    
        while(SDL_PollEvent(&event)){
            if (event.type == SDL_QUIT){
                running = 0;
            }
        }
    }

	return 0;
}
