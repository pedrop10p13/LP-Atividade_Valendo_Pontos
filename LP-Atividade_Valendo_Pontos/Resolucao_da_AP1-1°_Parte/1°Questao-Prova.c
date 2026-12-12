#include <stdio.h>

#define TAM 50

int main() {
    char linha[TAM];
    unsigned char r, g, b, m;

    printf("Digite os valores de R, G e B (0 a 255): ");
    fgets(linha, TAM, stdin);
    sscanf(linha, "%hhu %hhu %hhu", &r, &g, &b);

    printf("Digite a mensagem M (0 a 7): ");
    fgets(linha, TAM, stdin);
    sscanf(linha, "%hhu", &m);

    r = (r & ~1) | ((m >> 2) & 1);
    g = (g & ~1) | ((m >> 1) & 1);
    b = (b & ~1) | (m & 1);

    printf("Novos valores -> R: %hhu | G: %hhu | B: %hhu\n", r, g, b);

    return 0;
}