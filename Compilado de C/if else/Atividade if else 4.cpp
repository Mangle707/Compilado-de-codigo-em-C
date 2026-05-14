#include<stdio.h>
int main(){
	/*1) Escreva um programa que receba dois números reais e um código de seleção do usuário. 
Se o código digitado for 1, faça o algoritmo adicionar os dois números previamente digitados e mostrar o resultado; 
se o código de seleção for 2, os números deverão ser multiplicados; 
se o código de seleção for 3, o primeiro número deve ser dividido pelo segundo*/
	float num1,num2,cod,resul;
	printf("digite o num1: ");
	scanf("%f",&num1);
	printf("digite o num2: ");
	scanf("%f",&num2);
	printf("Digite um numero de 1 a 3: ");
	scanf("%f",&cod);
	if (cod== 1){
		resul = num1 + num2;
		printf("%5.f + %5.f = %5.f",num1,num2,resul);
	}
	else if (cod == 2){
		resul = num1 * num2;
		printf("%5.f * %5.f = %5.f",num1,num2,resul);
	}
	else if(cod == 3){
		resul = num1 / num2;
		printf("%5.f / %5.f = %5.f",num1,num2,resul);
	}
	else{
		printf("Numero inexistente");
	}
}