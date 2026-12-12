#include <stdio.h>

int main() {
    int n;
    double ant, atual, prox, media;

    printf("Digite a quantidade de amostras (n): ");
    scanf("%d", &n);

    if (n < 3) {
        return 0;
    }

    printf("Digite as duas primeiras amostras: ");
    scanf("%lf %lf", &ant, &atual);

    for (int k = 2; k <= n - 1; k++) {
        printf("Digite a amostra %d: ", k + 1);
        scanf("%lf", &prox);

        media = (ant + atual + prox) / 3.0;
        printf("y%d = %.2lf\n", k, media);

        ant = atual;
        atual = prox;
    }

    return 0;
}