#include <stdio.h>

int main() {
    int a, b, soma;  // Declaração das variáveis
    int *pont1, *pont2;  // Declaração dos ponteiros

    // Entrada de dados
    printf("Digite os valores de A e de B: ");
    scanf("%d %d", &a, &b);  // Leitura de a e b

    // Atribuindo os endereços de memória de a e b aos ponteiros
    pont1 = &a;
    pont2 = &b;

    // Somando a e b e guardando em soma
    soma = a + b;

    // Atribuindo o endereço de soma ao ponteiro pont1
    pont1 = &soma;

    // Exibindo o valor de soma através do ponteiro pont1
    printf("A soma de A e B é: %d\n", *pont1);  // Usamos *pont1 para acessar o valor de soma

    return 0;
}
