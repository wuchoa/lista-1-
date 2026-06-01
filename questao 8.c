#include <stdio.h>
#include <stdlib.h>

#define TAM 100 

char matriz[TAM][TAM];

void desenhar_linha(int x0, int y0, int x1, int y1) {
    int dx = abs(x1 - x0), sx = x0 < x1 ? 1 : -1;
    int dy = -abs(y1 - y0), sy = y0 < y1 ? 1 : -1;
    int err = dx + dy, e2;
    while (1) {
        if (x0 >= 0 && x0 < TAM && y0 >= 0 && y0 < TAM) {
            matriz[y0][x0] = '*';
        }
        if (x0 == x1 && y0 == y1) break;
        e2 = 2 * err;
        if (e2 >= dy) { err += dy; x0 += sx; }
        if (e2 <= dx) { err += dx; y0 += sy; }
    }
}
void koch_borda(int nivel, int x0, int y0, int x1, int y1) {
    if (nivel == 0) {
        desenhar_linha(x0, y0, x1, y1);
        return;
    }

    int xa = x0 + (x1 - x0) / 3;
    int ya = y0 + (y1 - y0) / 3;
    
    int xc = x0 + 2 * (x1 - x0) / 3;
    int yc = y0 + 2 * (y1 - y0) / 3;

    int xb = xa + (xc - xa) / 2 + (int)((yc - ya) * 0.866);
    int yb = ya - (int)((xc - xa) * 0.866) + (yc - ya) / 2;

    koch_borda(nivel - 1, x0, y0, xa, ya);
    koch_borda(nivel - 1, xa, ya, xb, yb);
    koch_borda(nivel - 1, xb, yb, xc, yc);
    koch_borda(nivel - 1, xc, yc, x1, y1);
}
int main() {
    int N;
    do {
        printf("Informe o nivel N do fractal (1, 2 ou 3): ");
        scanf("%d", &N);
        if (N < 1 || N > 3) {
            printf("[ERRO] Valor invalido! N deve ser de 1 a 3.\n\n");
        }
    } while (N < 1 || N > 3);

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            matriz[i][j] = ' ';
        }
    }
    int p1_x  = 50, p1_y  = 6;   
    int p2_x  = 61, p2_y  = 27;  
    int p3_x  = 86, p3_y  = 27;  
    int p4_x  = 72, p4_y  = 48; 
    int p5_x  = 86, p5_y  = 69; 
    int p6_x  = 61, p6_y  = 69; 
    int p7_x  = 50, p7_y  = 90; 
    int p8_x  = 39, p8_y  = 69; 
    int p9_x  = 14, p9_y  = 69; 
    int p10_x = 28, p10_y = 48; 
    int p11_x = 14, p11_y = 27;  
    int p12_x = 39, p12_y = 27;  

    koch_borda(N - 1, p1_x, p1_y, p2_x, p2_y);
    koch_borda(N - 1, p2_x, p2_y, p3_x, p3_y);
    koch_borda(N - 1, p3_x, p3_y, p4_x, p4_y);
    koch_borda(N - 1, p4_x, p4_y, p5_x, p5_y);
    koch_borda(N - 1, p5_x, p5_y, p6_x, p6_y);
    koch_borda(N - 1, p6_x, p6_y, p7_x, p7_y);
    koch_borda(N - 1, p7_x, p7_y, p8_x, p8_y);
    koch_borda(N - 1, p8_x, p8_y, p9_x, p9_y);
    koch_borda(N - 1, p9_x, p9_y, p10_x, p10_y);
    koch_borda(N - 1, p10_x, p10_y, p11_x, p11_y);
    koch_borda(N - 1, p11_x, p11_y, p12_x, p12_y);
    koch_borda(N - 1, p12_x, p12_y, p1_x, p1_y);

    printf("\n--- Floco de Neve Reduzido (Nivel %d) ---\n\n", N);
    for (int i = 0; i < TAM; i++) {
        int ultimo_ast = -1;
        for (int j = TAM - 1; j >= 0; j--) {
            if (matriz[i][j] == '*') {
                ultimo_ast = j;
                break;
            }
        }
        if (ultimo_ast != -1) {
            for (int j = 0; j <= ultimo_ast; j++) {
                printf("%c", matriz[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}