#include <stdio.h>
int main(){
	/*16.Escreva um programa para ler as dimensões de uma parede de cozinha (largura e
altura), calcular e escrever a quantidade de caixas de azulejos para se colocar na parede (considere que não será descontada a área ocupada por portas e janelas).
Cada caixa de azulejos possui 2,5 metros quadrados.*/
int alt,lar,quant,area;
float lejos;
printf("Escreva a altura da parede: ");
scanf("%d",&alt);
printf("Escreva a largura da parede: ");
scanf("%d",&lar);
area = alt * lar;
lejos = 2.5;
quant = (area / lejos);
printf("A quantidade de caixas a serem usadas para a parede sera: %d",quant);

}