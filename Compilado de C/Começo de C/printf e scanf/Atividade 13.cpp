#include<stdio.h>
int main(){
	/**13.Um garrafão de 20 litros, cheio de água, está com um furo que vaza 50ml a cada 30
minutos. Faça um programa para calcular em quantas horas o garrafão estará vazio.*/
int hrs,L,ml,minutos;
printf("\n13.Uma garrafa de 20 litros, cheia de agua, esta com um furo que vaza 50ml a cada 30 minutos. Em quantas horas o garrafa estara vazio.");


ml = 50;
minutos = 400 * 30;
hrs = minutos / 60;
printf("\nO garrafao estara vazia em %d",hrs);
}