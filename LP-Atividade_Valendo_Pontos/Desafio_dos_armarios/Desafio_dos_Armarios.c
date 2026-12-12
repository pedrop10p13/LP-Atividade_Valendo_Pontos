#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    unsigned char armarios = 0; // Todos os 8 armarios iniciam desocupados (00000000)
    int opcao, pos;

    srand(time(NULL));

    do {
        // Exibe o estado atual dos armarios em cada rodada
        printf("\n=== ESTADO DOS ARMARIOS ===\n");
        printf("Ocupados: ");
        for (int i = 0; i < 8; i++) {
            if ((armarios >> i) & 1) {
                printf("%d ", i);
            }
        }

        printf("\nLivres  : ");
        for (int i = 0; i < 8; i++) {
            if (!((armarios >> i) & 1)) {
                printf("%d ", i);
            }
        }

        printf("\n\n1. Ocupar armario\n");
        printf("2. Liberar armario\n");
        printf("3. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                if (armarios == 255) { // 255 = 11111111 (todos ocupados)
                    printf("Todos os armarios estao ocupados!\n");
                } else {
                    do {
                        pos = rand() % 8;
                    } while ((armarios >> pos) & 1); // Sorteia ate achar um livre (bit 0)

                    armarios |= (1 << pos); // Liga o bit correspondente (OR)
                    printf("Armario %d ocupado com sucesso!\n", pos);
                }
                break;

            case 2:
                printf("Digite o numero do armario para liberar (0 a 7): ");
                scanf("%d", &pos);

                if (pos < 0 || pos > 7) {
                    printf("Posicao invalida! Escolha entre 0 e 7.\n");
                } else if (!((armarios >> pos) & 1)) {
                    printf("O armario %d ja esta livre!\n", pos);
                } else {
                    armarios &= ~(1 << pos); // Desliga o bit correspondente (AND + NOT)
                    printf("Armario %d liberado com sucesso!\n", pos);
                }
                break;

            case 3:
                printf("Encerrando o sistema...\n");
                break;

            default:
                printf("Opcao invalida!\n");
                break;
        }
    } while (opcao != 3);

    return 0;
}