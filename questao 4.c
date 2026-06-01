#include <stdio.h>

int main() {
    int larg;

    printf("diga a largura central do losango: ");
    scanf("%d", &larg);
    if (larg % 2 == 0) {
        larg++; 
    }
    for (int x = 1; x <= larg; x += 2) {
        for (int a = 0; a < (larg - x) / 2; a++) {
            printf(" ");
        }
        for (int i = 0; i < x; i++) {
            printf("*");
        }
        printf("\n");
    }
    for (int x = larg - 2; x >= 1; x -= 2) {
        for (int a = 0; a < (larg - x) / 2; a++) {
            printf(" ");
        }
        for (int i = 0; i < x; i++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}