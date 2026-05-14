#include <stdio.h>
int main(){
	/*11.Escreva um programa que leia o código de um funcionário, seu número de horas
trabalhadas, o valor que recebe por hora. A seguir, mostre o seu código e o salário
do funcionário.*/
int cod,hr,valor,total;
printf("\nDigite o codigo do funcionario: ");
scanf("%d",&cod);
printf("\nDigite o numero de horas desse funcionario: ");
scanf("%d",&hr);
printf("\nDigite o valor por hora: ");
scanf("%d",&valor);

total = hr * valor;
printf("\ncodigo: %d",cod);
printf("Salario total: %d",total);
}