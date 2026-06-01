#include <stdio.h>

int main() {
    int Base, Larg, Alt;
    int valid;
    do {
        valid = 1; 
        printf("Informe o valor de B (base da arvore): ");
        scanf("%d", &Base);
        printf("Informe o valor de L (largura do tronco): ");
        scanf("%d", &Larg);
        printf("Informe o valor de A (altura do tronco): ");
        scanf("%d", &Alt);
        if (Base < 3 || Base % 2 == 0) {
            printf("a base deve ser impar e maior ou igual a 3.\n");
            valid = 0;
        }
        if (Larg < 1 || Larg % 2 == 0 || Larg > Base / 2) {
            printf("a largura do tronco deve ser impar, >= 1 e nao ultrapassar metade da base (%d).\n", Base / 2);
            valid = 0;
        }
        if (Alt < 2 || Alt > Base / 2) {
            printf("a alturadeve ser >= 2 e nao ultrapassar metade de base (%d).\n", Base / 2);
            valid = 0;
        }
        if (!valid) {
            printf("Por favor, coloque os valores novamente.\n\n");
        }
    } while (valid == 0);
    for (int ponts = 1; ponts <= Base; ponts += 2) {
        for (int esp = 0; esp < (Base - ponts) / 2; esp++) {
            printf(" ");
        }
        for (int i = 0; i < ponts; i++) {
            printf("*");
        }
        printf("\n");
    }
    for (int h = 0; h < Alt; h++) {
        for (int esp = 0; esp < (Base - Larg) / 2; esp++) {
            printf(" ");
        }
        for (int i = 0; i < Larg; i++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}