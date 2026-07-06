//
// TP 12
// Squelette à remplir
//
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <assert.h>
#include <math.h>

/* Exercice XIII.1 */
typedef int rgb[3]; // rgb est le *type* "tableau de trois int"

rgb red   = {255, 0, 0};
rgb green = {0, 255, 0};
rgb blue  = {0, 0, 255};
rgb black = {0, 0, 0};
rgb gray = {127, 127, 127};
rgb white = {255, 255, 255};

// #define HEIGHT 600
#define HEIGHT 2
// #define WIDTH  800
#define WIDTH  3
rgb canvas[HEIGHT][WIDTH];

// Ajoute un pixel en coordonnées `x,y` et de couleur `c`
void put_pixel(int x, int y, rgb c){
    int i;
    // TODO: A vous de choisir, laquelle de ces deux options est la bonne ?
    i = y;
    i = HEIGHT - 1 - y;
    int j;
    // TODO: Et pour l'axe y ?
    j = WIDTH - 1 - x;
    j = x;
    // Vérification des bornes
    if (i < 0 || i > HEIGHT || j < 0 || j >= WIDTH) {
        // affiche un Warning comme un commentaire
        fprintf(stderr, "# put_pixel(x=%i,y=%i,c=(%i,%i,%i)) with coordinates exterior to the canvas, not drawing.\n", x, y, c[0], c[1], c[2]);
    } else {
        for (int k = 0; k < 3; k++){
            canvas[i][j][k] = c[k];
        }
    }
}


// Affiche le canvas sur le stdout
void print_canvas(void){
    printf("P3\n");
    printf("%d %d\n", WIDTH, HEIGHT);
    printf("255\n");
    for (int i = 0; i < HEIGHT; i++){
        for (int j = 0; j < WIDTH; j++){
            for (int k = 0; k < 3; k++){
                printf("%d ", canvas[i][j][k]);
            }
            printf("\n");
        }
    }
}


// Fonction main qui est exécutée lors de l'appel au binaire
int main() {
    // Exercice XIII.1
    fprintf(stderr, "# Exercice XIII.1 :\n");  // redirige vers stderr, sortie standard des erreurs
    put_pixel(-1, 0, red);  // error! pixel (-1,0) hors du canvas
    put_pixel(0, 0, red);
    put_pixel(1, 0, red);
    put_pixel(2, 0, blue);
    put_pixel(0, 1, green);
    put_pixel(1, 1, white);
    put_pixel(2, 1, gray);
    print_canvas();
}
