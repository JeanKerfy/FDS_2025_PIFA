#include <stdlib.h>
#include <stdio.h>
#include <SDL3/SDL.h>
#include <SDL3/SDL.h> // ou <SDL.h> selon ton dossier include
int main(int argc, char** argv)
{ if (SDL_Init(SDL_INIT_VIDEO) < 0)
    {   fprintf(stderr, "Erreur SDL_Init: %s\n", SDL_GetError());
        return 1;
    }

    SDL_Window* window = SDL_CreateWindow("Ma fenetre SDL3", 640, 480, 0);
    if (!window)
        {   fprintf(stderr, "Erreur de creation de la fenetre: %s\n", SDL_GetError());
            SDL_Quit();
            return 1;
        }
    SDL_Delay(5000); // Affiche la fenetre 3 secondes
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
