#include <stdio.h>
#include "../includes/persistencia.h"

void lerNotas(float notas[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("Digite a nota do %dº bimestre: ", i + 1);
        scanf("%f", &notas[i]);
    }
}