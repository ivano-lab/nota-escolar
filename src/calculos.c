#include "../includes/calculos.h"

float calcularMedia(float array[], int tamanho) {
    float soma = 0.0;

    for (int i = 0; i < tamanho; i++) {
        soma += array[i];
    }

    return soma / tamanho;

}

const char* verificarSituacao(float media) {
    if (media < 5.0) {
        return "Reprovado";
    } else if (media < 7.0) {
        return "Em recuperação";
    } else {
        return "Aprovado";
    }
}

