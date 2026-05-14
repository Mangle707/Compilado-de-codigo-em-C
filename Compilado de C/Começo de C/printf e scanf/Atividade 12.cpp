#include<stdio.h>
int main(){
	/*12. Faça um programa que receba o salário de um funcionário, calcule e mostre o valor
do novo salário, sabendo-se que este recebeu um aumento de 20%. (20% é igual a
20/100)*/
int satual,snovo,aumento;
printf("Digite o salario atual: ");
scanf("%d",&satual);

aumento = satual * 20 / 100;
snovo = satual + aumento;
printf("O novo salario agora e: %d",snovo);
}