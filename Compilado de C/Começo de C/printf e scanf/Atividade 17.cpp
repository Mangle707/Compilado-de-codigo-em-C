#include <stdio.h>

int main() {
	/*17. Faça um programa que leia a idade de uma pessoa expressa em anos, meses e dias e
mostre-a expressa apenas em dias.*/
    int anos, meses, dias, total_dias;

    // Entrada dos dados
    printf("Digite a idade em anos: ");
    scanf("%d", &anos);

    printf("Digite os meses adicionais: ");
    scanf("%d", &meses);

    printf("Digite os dias adicionais: ");
    scanf("%d", &dias);

    // Cálculo total em dias (considerando 1 ano = 365 dias e 1 mês = 30 dias)
    total_dias = (anos * 365) + (meses * 30) + dias;

    // Saída
    printf("A idade expressa apenas em dias é: %d dias\n", total_dias);

    return 0;
}