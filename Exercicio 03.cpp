#include <stdio.h>

// Função que recebe dois ponteiros e exibe os números ímpares entre os valores
void exibir_impares(int *num1, int *num2) {
    // Garantir que num1 seja o menor e num2 o maior
    if (*num1 > *num2) {
        int temp = *num1;
        *num1 = *num2;
        *num2 = temp;
    }

    // Ajustar o primeiro número para ser ímpar, se necessário
    if (*num1 % 2 == 0) {
        (*num1)++;  // Se for par, começamos do próximo número ímpar
    }

    // Exibir os números ímpares entre num1 e num2
    printf("Numeros impares entre %d e %d:\n", *num1, *num2);
    for (int i = *num1; i <= *num2; i += 2) {  // Incrementa de 2 em 2 para pegar apenas ímpares
        printf("%d ", i);
    }
    printf("\n");
}

int main() {
    int a, b;

    // Entrada de dois números inteiros
    printf("Digite o primeiro numero: ");
    scanf("%d", &a);
    printf("Digite o segundo numero: ");
    scanf("%d", &b);


    exibir_impares(&a, &b);

    return 0;
}



