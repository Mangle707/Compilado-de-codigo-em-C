#include <stdio.h>
int main(){
	/*4) Desenvolva um programa que leia uma matriz 3x3 de inteiros e, ao final, exiba a soma de todos os seus elementos.*/
	int matriz[3][3];
	int soma;
	for(int i=0;i<3;i++){
		for(int j=0; j<3;j++){
			printf("\nDigite um numero para soma");
			scanf("%d",matriz[i][j]);
			soma = soma + matriz[i][j];
		}
	}
	printf("A soma de todos os numeros digitados e: %d",soma);
	
}