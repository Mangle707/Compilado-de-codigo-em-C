#include <stdio.h>
int main(){
	/*Construir um programa que leia um valor numérico inteiro e apresente como
      resultado os seu valores sucessor e antecessor.*/
	int num,ant,suce;
	printf("Digite um numero: \n");
	scanf("%d",&num);
	ant = num - 1;
	suce = num + 1;
	printf("\nNumero antecessor: %d",ant);
	printf("\nNumero digitado: %d",num);
	printf("\nNumero sucessor: %d",suce);
	
}