#include<stdio.h>
#include<locale.h>
#include<stdlib.h>
int main(){
	/*Escreva um programa que leia 10 valores reais para um vetor e, ao final, exiba qual é o maior e o menor valor digitado.*/
	setlocale(LC_ALL,"Portuguese");
	float vetor[10];
	float maior,menor;
	printf("\nMaior e menor valor de vetores");
	for(int i =0; i< 10; i++){
		printf("\nDigite o %d valor", i + 1);
		scanf("%f",&vetor[i]);
	}
	maior = vetor[0];
	menor = vetor[0];
	
	for(int i = 1; i < 10 ; i++){
		if(vetor[i] > maior){
			maior = vetor[i];
		}
		else if(vetor[i] < menor ){
			menor = vetor[i];
		}
	}
	printf("O maior valor e %.2f e o menor valor e %.2f",maior,menor);
	
}