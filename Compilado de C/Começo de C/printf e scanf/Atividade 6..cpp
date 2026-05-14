#include <stdio.h>
int main (){
	/*Um programa que calcule a área de um triângulo.*/
	int area,base,alt,mult;
	
	printf("\nDigite a Base do triangulo: ");
	scanf("%d",&base);
	printf("\nDigite a Altura do triangulo: ");
	scanf("%d",&alt);
	mult = base * alt;
	area = mult / 2;
	printf("\nA area do triangulo e: %d",area,"cm");
}