#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TOTAL_ARMARIOS 8
#define TODOS_OCUPADOS 0xFF

enum OpcaoMenu {
    OCUPAR_ARMARIO = 1,
    LIBERAR_ARMARIO = 2,
    SAIR = 3
};

void mostrarMenu();
void mostrarArmarios(unsigned char controle);
int armarioOcupado(unsigned char controle, int posicao);

int main() {
    unsigned char controle = 0;
    int opcao;
    int armario;

    srand(time(NULL));

    do {
        mostrarArmarios(controle);
        mostrarMenu();

        scanf("%d", &opcao);

        switch(opcao) {
            case OCUPAR_ARMARIO:
                if(controle == TODOS_OCUPADOS) {
                    printf("\nTodos os armarios estao ocupados.\n");
                } else {
                    do {
                        armario = rand() % TOTAL_ARMARIOS;
                    } while(armarioOcupado(controle, armario));

                    controle = controle | (1 << armario);

                    printf("\nArmario %d ocupado com sucesso.\n", armario);
                }
                break;

            case LIBERAR_ARMARIO:
                printf("\nDigite o numero do armario para liberar (0 a 7): ");
                scanf("%d", &armario);

                if(armario < 0 || armario >= TOTAL_ARMARIOS) {
                    printf("\nArmario invalido.\n");
                } else if(!armarioOcupado(controle, armario)) {
                    printf("\nO armario %d ja esta livre.\n", armario);
                } else {
                    controle = controle & ~(1 << armario);

                    printf("\nArmario %d liberado com sucesso.\n", armario);
                }
                break;

            case SAIR:
                printf("\nEncerrando o programa...\n");
                break;

            default:
                printf("\nOpcao invalida.\n");
        }

    } while(opcao != SAIR);

    return 0;
}

void mostrarMenu() {
    printf("\n===== MENU =====\n");
    printf("1 - Ocupar armario\n");
    printf("2 - Liberar armario\n");
    printf("3 - Sair\n");
    printf("Opcao: ");
}

void mostrarArmarios(unsigned char controle) {
    printf("\n===== ESTADO DOS ARMARIOS =====\n");

    printf("Bits:      ");
    for(int i = TOTAL_ARMARIOS - 1; i >= 0; i--) {
        printf("%d ", armarioOcupado(controle, i));
    }

    printf("\nArmarios:  ");
    for(int i = TOTAL_ARMARIOS - 1; i >= 0; i--) {
        printf("%d ", i);
    }

    printf("\n\nLegenda: 0 = livre | 1 = ocupado\n");
}

int armarioOcupado(unsigned char controle, int posicao) {
    return (controle & (1 << posicao)) != 0;
}
