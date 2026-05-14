#include <stdio.h>
#include <windows.h>
int main(){
	float num1,num2,media,resul;
	int op;
	printf("Digite o um numero : ");
	scanf("%f",&num1);
	printf("Digite um segundo numero :  ");
	scanf("%f",&num2);
	printf("Digite o entre 1 a 4: ");
	scanf("%d",&op);
	
	switch(op){
		case 1: 
		media = (num1 + num2)/2;
		printf("A media dos dois numeros e: %.2f",media);
		break;
		case 2:
			if(num1 > num2){
				printf("O numero %.2f e maior que o numero %.2f",num1,num2);
			}
			else if(num1 == num2){
				printf("Os numeros sao iguais");
			}
			else{
			    printf("O numero %.2f e maior que o numero %.2f",num2,num1);
			}
		break;
		case 3:
			resul = num1 * num2;
				printf("O numero somado e: %.2f",resul);
		break;
		case 4:
			if( num2 !=0){
				resul = num1 / num2;
				printf("O resultado dividido e: %.2f",resul);
			}
			else{
				printf("Este numero nao pode ser dividido por 0");
			}
		break;
			
			
	}
	printf("\n");
	system("pause");
	
}
