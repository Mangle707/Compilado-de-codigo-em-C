#include <stdio.h>
int main(){
	
	int num1,num2,soma,sub,mult;
	printf("Digite o valor 1: \n");
	scanf("%d",&num1);
	printf("Digite o valor 2: \n");
	scanf("%d",&num2);
	soma = num1 + num2;
	sub = num1 - num2;
	mult = num1 * num2;
	//%d quer dizer tipo inteiro
	printf("\ntotal soma %d + %d: %d",num1,num2,soma);
	printf("\ntotal subtraçao %d - %d: %d",num1,num2,sub);
	printf("\ntotal multiplicacao %d * %d: %d",num1,num2,mult);
}