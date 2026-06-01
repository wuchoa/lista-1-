#include <stdio.h> // Não esqueça de garantir que essa linha esteja no topo!

int main() {
    int altura;
    char preenc;
    printf("insira a altura do triangulo: ");
    scanf("%d", &altura);
    printf("deseja o triangulo preenchido ou vazio? (p/v): ");
    scanf(" %c", &preenc);
    if (preenc == 'p') {   
        for (int i = 0; i < altura; i++) {
            for (int j = 0; j <= i; j++) {
                printf("*");
            }
            printf("\n");
        }
    }
    else if (preenc == 'v') { 
        for (int i = 0; i < altura; i++) {
            for (int j = 0; j <= i; j++) {
                if (j == 0 || i == altura - 1 || j == i) {
                    printf("*");
                } else {
                    printf(" "); 
                }
            }
            printf("\n");
        }
    } 

    return 0;
}