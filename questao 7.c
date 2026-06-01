#include <stdio.h>

int main() {
    int N;

    do {
        printf("Informe o valor de N (>= 3): ");
        scanf("%d", &N);
    } while (N < 3);
    int matriz[N][N];
    for(int i=0; i<N; i++)
        for(int j=0; j<N; j++) matriz[i][j] = 0;
    int dir_l[4] = {0, 1, 0, -1};
    int dir_c[4] = {1, 0, -1, 0};
    int d = 0; 
    int l = 0, c = 0; 
    for (int cont = 1; cont <= N * N; cont++) {
        matriz[l][c] = cont;
        int prox_l = l + dir_l[d];
        int prox_c = c + dir_c[d];
        if (prox_l < 0 || prox_l >= N || prox_c < 0 || prox_c >= N || matriz[prox_l][prox_c] != 0) {
            d = (d + 1) % 4;
            prox_l = l + dir_l[d];
            prox_c = c + dir_c[d];
        }
        l = prox_l;
        c = prox_c;
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}