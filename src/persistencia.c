#include <stdio.h>
#include "../includes/persistencia.h"

void lerNotas(float notas[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("Digite a nota do %dº bimestre: ", i + 1);
        scanf("%f", &notas[i]);
    }
}

void salvarDados(float notas[], int n, float media, const char* situacao) {
    FILE *arquivo = fopen("data/alunos.txt", "a");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo para salvar\n");
        return;
    }

    for(int i = 0; i < n; i++) {
        fprintf(arquivo, "%.2f, ", notas[i]);
    }

    fprintf(arquivo, "Média: %.2f, Status: %s\n", media, situacao);

    fclose(arquivo);
    printf("Dados salvos com sucesso em data/alunos.txt!\n");
}