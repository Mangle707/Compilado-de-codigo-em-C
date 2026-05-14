#include<stdio.h>
int main(){
	//digite a idade de 5 pessoas e depois exibir a media das idades usando o while
	int idade,i=1;
	float soma;
	do{
		
		printf("%d)Digite sua idade",i++);
		scanf("%d",&idade);
		soma = soma + idade;
		
	}while(i <= 5);
	soma = soma/5;
	printf("A media das idades: %.2f",soma);
}