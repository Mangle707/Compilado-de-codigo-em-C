#include <stdio.h>
#include <string.h>
#include <locale.h>

#define MAX_PRODUTOS 5
#define TAM_NOME 50

// Vetores globais
char nomes[MAX_PRODUTOS][TAM_NOME];
float precos[MAX_PRODUTOS];
int quantidade = 0;

// Função para cadastrar produtos
void cadastrarProduto() {
    if (quantidade >= MAX_PRODUTOS) {
        printf("Limite de produtos atingido!\n");
        return;
    }

    printf("Digite o nome do produto: ");
    scanf(" %[^\n]", nomes[quantidade]); // Lê nome com espaços

    printf("Digite o preço do produto: R$ ");
    scanf("%f", &precos[quantidade]);

    quantidade++;
    printf("Produto cadastrado com sucesso!\n\n");
}

// Função para listar produtos
void listarProdutos() {
    if (quantidade == 0) {
        printf("Nenhum produto cadastrado.\n");
        return;
    }

    printf("\n=== Lista de Produtos ===\n");
    for (int i = 0; i < quantidade; i++) {
        printf("%d. %s - R$ %.2f\n", i + 1, nomes[i], precos[i]);
    }
    printf("=========================\n\n");
}

// Função principal
int main() {
    int opcao;
   setlocale(LC_ALL,"Portuguese");
    do {
        printf("===== MENU =====\n");
        printf("1. Cadastrar Produto\n");
        printf("2. Listar Produtos\n");
        printf("3. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarProduto();
                break;
            case 2:
                listarProdutos();
                break;
            case 3:
                printf("Encerrando o programa...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 3);

    return 0;
}
