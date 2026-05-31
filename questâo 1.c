#include <stdio.h>

int main() {
    int altura;
    char preenc;
    
    printf("Informe o tamanho do quadrado: ");
    scanf("%d", &altura);

    printf("Deseja o quadrado preenchido ou vazio? (p/v): ");
    scanf(" %c", &preenc);

    if (preenc == 'p') {
        for (int i = 0; i < altura; i++) {
            for (int j = 0; j < altura; j++) {
                printf("* ");
            }
            printf("\n");
        }
    } 
    else if (preenc == 'v') {
        for (int i = 0; i < altura; i++) {
            for (int j = 0; j < altura; j++) {
                if (i == 0 || i == altura - 1 || j == 0 || j == altura - 1) {
                    printf("* ");
                } else {
                    printf("  "); 
                }
            }
            printf("\n");
        }
    }   

    return 0; 
}