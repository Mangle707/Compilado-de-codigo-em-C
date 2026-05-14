#include <stdio.h>
#include <string.h>
//Atividade 5
int main() {
    char primeiroNome[50];
    char sobrenome[50];
    char email[120]; // Espaço suficiente para nome.sobrenome@dominio.com

    printf("Digite o primeiro nome: ");
    scanf("%s", primeiroNome);

    printf("Digite o sobrenome: ");
    scanf("%s", sobrenome);

    // Monta o e-mail no formato nome.sobrenome@dominio.com
    strcpy(email, primeiroNome);
    strcat(email, ".");
    strcat(email, sobrenome);
    strcat(email, "@dominio.com");

    printf("E-mail gerado: %s\n", email);

    return 0;
}
