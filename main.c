#include <stdio.h>
#include "includes/persistencia.h"
#include "includes/calculos.h"

int main() {
    int n;

    printf("Quantos bimestres deseja inserir? ");
    scanf("%d", &n);
    printf("\n");

    float notas[n];
    lerNotas(notas, n);
    float mediaFinal = calcularMedia(notas, n);
    const char* situacao = verificarSituacao(mediaFinal);
   
    printf("\n--- RESULTADO FINAL ---\n");
    printf("\nA média final do aluno é: %.2f\n", mediaFinal);
    printf("\nSituação: %s\n", situacao);

    salvarDados(notas, n, mediaFinal, situacao);

    return 0;
}