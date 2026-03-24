#include <stdio.h>
#include <stdlib.h>

int main(){
    int choix = 0;
    printf("Voulez vous: 1. Lire les régles du jeu \n 2. Commencer une nouvelle partie \n 3. Reprendre une partie \n4. Quitter\n");

    scanf("%d", &choix);
    switch(choix){
        case 1:
        //regle();
            printf("temp: game rules\n");
            break;

        case 2:
        //nouv();
            printf("temp: load new game\n");
        break;

        case 3:
            char name[30];
            printf("Quel est votre username?\n");
            fgets(name, sizeof(name), stdin);
            printf("temp: load named game\n");

        // mem(name);
        break;

        case 4:
            exit(EXIT_SUCCESS);

        default:
            exit(EXIT_FAILURE);
    }
}