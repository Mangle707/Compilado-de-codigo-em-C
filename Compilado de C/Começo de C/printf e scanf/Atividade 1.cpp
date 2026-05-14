#include<stdio.h>
int main(){
	/*Calcule o volume de uma caixa retangular (comprimento × largura × altura). Leia as três
dimensões.*/
float compri,larg,alt;
int volume;
printf("Digite o comprimento: ");
scanf("%f",&compri);
printf("\nDigite a largura: ");
scanf("%f",&larg);
printf("\nDigite a altura: ");
scanf("%f",&alt);
volume= compri * larg * alt;
printf("O volume e: %d",volume);

}