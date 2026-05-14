#include <stdio.h>
int main(){
	float alcool,gasolina,litro;
	printf("Digite o preco do litro do alcool: ");
	scanf("%f",&alcool);
	printf("Digite o preco do litro da gasolina: ");
	scanf("%f",&gasolina);
	litro = alcool / gasolina;
	if (litro < 0.7){
		printf("\nResultado %3.f",litro);
		printf("\nUse o alcool");
	}
	else{
		printf("\nResultado %3.f",litro);
		printf("\nUse a Gasolina");
	}
}