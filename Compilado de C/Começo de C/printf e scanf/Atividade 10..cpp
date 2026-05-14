#include <stdio.h>
int main(){
	/*10.Escreva um algoritmo para ler uma temperatura na escala Farenheit e exibir o
equivalente em Celsius. Fórmula:*/
int F,C,soma;
printf("\nDigite a temperatura em farenheit: ");
scanf("%d",&F);
C = (F-32)*5/9;
printf("A temperatura convertida pra celsius e: %d",C);
}