#include <stdio.h>

int main() {
    int alt;
    printf("Informe a altura pro triangulo de pascal: ");
    scanf("%d", &alt);
    int pasc[alt][alt];
    for (int i = 0; i < alt; i++) {
        for (int c = 0; c <= i; c++) {
            if (c == 0 || c == i) {
                pasc[i][c] = 1;
            } 
            else {
                pasc[i][c] = pasc[i - 1][c] + pasc[i - 1][c - 1];
            }
        }
    }
    printf("\n--- Resultado ---\n\n");
    for (int i = 0; i < alt; i++) {
        for (int esp = 0; esp < alt - i - 1; esp++) {
            printf("   "); 
        }
        for (int c = 0; c <= i; c++) {
            printf("%-6d", pasc[i][c]);
        }
        printf("\n");
    }
    return 0;
}