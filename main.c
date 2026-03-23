#include <stdio.h>
#include "includes/persistencia.h"
#include "includes/calculos.h"

int main() {
    int n, i;

    printf("Quantos bimestres deseja inserir? ");
    scanf("%d", &n);

    float notas[n];
    lerNotas(notas, n);
    float mediaFinal = calcularMedia(notas, n);
    const char* situacao = verificarSituacao(mediaFinal);

    printf("\nNotas carregadas na memória!");
    /*for(i = 0; i < n; i++) {
        printf("\n%.2f ", notas[i]);
    }*/

    printf("\n--- RESULTADO FINAL ---");
    printf("\nA média final do aluno é: %.2f\n", mediaFinal);
    printf("\nSituação: %s\n", situacao);

    return 0;
}