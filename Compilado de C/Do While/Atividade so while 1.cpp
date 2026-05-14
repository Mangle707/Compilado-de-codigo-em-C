#include<stdio.h>
/*1) Crie um programa que some os salários dos colaboradores de uma empresa.
 O programa encerra quando o usuario digita um salário menor que zero.*/
int main(){
	float salario,soma;

	 
	 while(salario>-1){
	 	printf("digite o salario da empresa(Digite -1 para sair)");
	 	scanf("%f",&salario);
	 	soma = soma + salario;
	 	
	 	
	 }
	 printf("os salarios somados sao: %.2f",soma+1);
}