#include <stdio.h>
#include <string.h>
//Atividade 6
int main() {
    char usuario[50];
    char senha[50];

    printf("Nome de usuário: ");
    scanf("%s", usuario);

    printf("Senha: ");
    scanf("%s", senha);

    if (strcmp(usuario, "admin") == 0 && strcmp(senha, "admin123") == 0) {
        printf("Login bem-sucedido!\n");
    } else {
        printf("Usuário ou senha inválidos!\n");
    }

    return 0;
}
