#include <stdio.h>

int main() {
    int vetor[5];
    int *p;

    p = vetor; // ponteiro aponta para o início do vetor

    // Leitura dos valores
    printf("Digite 5 numeros:\n");
    for(int i = 0; i < 5; i++) {
        scanf("%d", (p + i)); // usando aritmética de ponteiros
    }

    // Impressão do dobro dos valores
    printf("\nDobro dos valores:\n");
    for(int i = 0; i < 5; i++) {
        printf("%d ", (*(p + i)) * 2); // acessando via ponteiro
    }

    printf("\n");
    return 0;
}