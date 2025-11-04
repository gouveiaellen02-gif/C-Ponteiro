#include <stdio.h>

int main() {

    int a = 10, b = 20, c = 30;
    
    int v[10] = {0, 10, 20, 30, 40, 50, 60, 70, 80, 90};
    
    int *pt1, *pt2, *pt3, *vaux;
    
    // Atribuindo os ponteiros aos endereços das variáveis
    pt1 = &a;
    pt2 = &b;
    pt3 = &c;
    
    // Exibindo o endereço de memória de a e o ponteiro pt1
    printf("Endereco de memoria de a: %p\n", (void*)&a);
    printf("Endereco de memoria de pt1: %p\n", (void*)pt1);
    

    printf("Valor de a (apontado por pt1): %d\n", *pt1);
    

    vaux = &v[1];
    
    // Exibindo o valor da variável apontada por vaux (valor de v[1])
    printf("Valor da posicao 1 do vetor (apontado por vaux): %d\n", *vaux);
    
    // Varredura do vetor de 2 em 2 a partir da posição 1 e somando 10
    for (int i = 1; i < 10; i += 2) {
        v[i] += 10;
    }

    // Exibindo os valores do vetor após a modificação
    printf("\nValores do vetor após a varredura e incremento de 10 nas posições 1, 3, 5, 7, 9:\n");
    for (int i = 0; i < 10; i++) {
        printf("v[%d] = %d\n", i, v[i]);
    }

    return 0;
}

