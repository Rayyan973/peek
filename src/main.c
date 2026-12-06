#include <stdio.h>
#include <stdlib.h>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

int main() {
    printf("Hello worldkjlfhskjfn.\n");

    FILE *in = stdin;
    
    //read first line
    char type[10];
    fgets(type, sizeof(type), in);

    //read subsequent lines until the height and width line
    char line[1000];
    int width=0, height=0;
    while(fgets(line, 1000, in)) {
        if(line[0] == '#') {
            printf("%s", line);
        }
        else if(sscanf(line, "%d %d\n", &width, &height) == 2) { //sscanf returns the number of terms parsed
            break;
        }
    }

    //read the max color value
    int maxPixelVal;
    while(fgets(line, 1000, in)) {
        if(line[0] == '#') {
            printf("%s", line);
        }
        else if(sscanf(line, "%d\n", &maxPixelVal) == 1) { //sscanf returns the number of terms parsed
            break;
        }
    }

    printf("type = %swidth = %d, height = %d\nMax Pixel Value = %d", type, width, height, maxPixelVal);


    SDL_Window* window = SDL_CreateWindow("test", 900, 600, 0);
    SDL_Surface* surface = SDL_GetWindowSurface(window);

    Uint8 r, g, b;
    r = 0xFF;
    g = 0x00;
    b = 0x00;

    Uint32 color = SDL_MapSurfaceRGB(surface, r, g, b);
    
    SDL_FillSurfaceRect(surface, NULL, SDL_MapSurfaceRGB(surface, 25, 200, 75));
    
    SDL_Rect pixel = (SDL_Rect){0, 0, 1, 1}; //single pixel with starting coordinates as 0,0 (top left)
    for(int x=0; x<width; x++) {
        for(int y=0; y<height; y++) {
            pixel.x = x;
            pixel.y = y;
            SDL_FillSurfaceRect(surface, &pixel, color);
        }
    }

    SDL_UpdateWindowSurface(window);
    SDL_Delay(5000);

    return 0;
}
