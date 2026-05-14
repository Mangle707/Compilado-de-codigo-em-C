#include<stdio.h>
#include<locale>
/*1) Crie um programa que declare um vetor de 5 posições do tipo int, preencha-o com valores lidos do teclado e, em seguida, exiba todos os
valores na tela.
Usando as
+Declaração de vetores
+Leitura de dados com scanf
+Laços de repetição for
+Acesso a elementos do vetor por índice*/
int main(){
	int num[1][5];
	
	//valores que seram digitados
	for(int i = 0; i < 1; i++){
		for(int j=0; j < 5;j++){
		
		printf("\nDigite um numero: ");
		scanf("%d",&num[i][j]);
			}
	}
	//tabela mostrando os numeros
	for(int i = 0; i < 1; i++){
		for(int j = 0; j < 5; j++){
		     printf("%d \t",num[i][j]);
		      
		  }
		  printf("\n");
 }
	return 0;
}