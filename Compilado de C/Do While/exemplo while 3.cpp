#include<stdio.h>
#include<math.h>
//faca um programa C que dado um numero real nao negativo
//informe sua raiz quadrada
int main(){
	float num,raiz;
	do{
	printf("Digite um numero nao negativo");
	scanf("%f",&num);
}while(num < 0);
 raiz = sqrt(num);
 //sqrt estrai a raiz quadrada do numero digitado
 printf("A raiz quadrada de %f e: %.2f",num,raiz);
}