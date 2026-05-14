#include <stdio.h>
int main(){
	
	int num1,num2,soma;
	printf("Digite o valor 1: \n");
	scanf("%d",&num1);
	printf("Digite o valor 2: \n");
	scanf("%d",&num2);
	soma = num1 + num2;
	//%d quer dizer tipo inteiro
	printf("total %d + %d: %d",num1,num2,soma,"\n");
}