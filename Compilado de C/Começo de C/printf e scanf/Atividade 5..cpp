#include <stdio.h>
int main (){
	/*Escreva um programa que leia as dimensões de um retângulo e depois calcule e
imprima a sua respectiva área e perímetro.*/
int Alt,base,perimetro,area;

printf("\nDigite a base do retangulo: ");
scanf("%d",&base);
printf("\nDigite a altura do retangulo: ");
scanf("%d",&Alt);

area = base * Alt;
perimetro = 2 * (base + Alt);
printf("\nA area deste retangulo e: %d",area);
printf("\nO perimetro deste retangulo e: %d",perimetro);

}