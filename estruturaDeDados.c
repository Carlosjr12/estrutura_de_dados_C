#include <stdio.h>
#include <string.h>

#define MAX_TERRITORIOS 5

typedef struct {
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;

void limparBufferEntrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    Territorio territorios[MAX_TERRITORIOS];
    int i;
    printf("╔════════════════════════════════════╗\n");
    printf("║ Sistema de Cadastro de Territorios ║\n");
    printf("╚════════════════════════════════════╝\n");


    for (i = 0; i < MAX_TERRITORIOS; i++) {
        printf("--- Cadastro do territorio %d ---\n", i + 1);

        printf("Digite o nome do territorio: ");
        scanf(" %[^\n]", territorios[i].nome);

        printf("Digite a cor do exercito: ");
        scanf(" %[^\n]", territorios[i].cor);

        printf("Digite o numero de tropas: ");
        scanf(" %d", &territorios[i].tropas);
        printf("\n");
    }
    printf("╔═════════════════════════╗\n");
    printf("║ Territorios cadastrados ║\n");
    printf("╚═════════════════════════╝\n");
    for (i = 0; i < MAX_TERRITORIOS; i++) {
        printf("Territorio %d:\n", i +1 );
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do exercito: %s\n", territorios[i].cor);
        printf("Tropas: %d\n", territorios[i].tropas);
        printf("════════════════════════\n");
    }
    


    return 0;
}