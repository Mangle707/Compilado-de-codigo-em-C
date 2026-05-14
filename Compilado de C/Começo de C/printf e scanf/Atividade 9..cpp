#include <stdio.h>
int main(){
	/*Que calcule o estoque médio de uma peça. Sendo que ESTOQUEMEDIO =
(QUANTIDADE MÍNIMA + QUANTIDADE MÁXIMA)/2*/
int smedio,qminima,qmaxima;
printf("\nQual a quantidade minima do estoque: ");
scanf("%d",&qminima);
printf("\nQual a quantidade maxima do estoque: ");
scanf("%d",&qmaxima);
smedio = (qminima + qmaxima) / 2;
printf("O estoque medio e: %d",smedio);
}