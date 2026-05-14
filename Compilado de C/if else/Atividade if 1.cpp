#include <stdio.h>
int main(){
	int valor;
	printf("Digite um valor: ");
	scanf("%d",&valor);
	if (valor == 0){
		printf("E igual a 0");
		
	}
	else if(valor > 0){
		printf("E maior que 0");
	}
	else{
		printf("E menor que 0");
	}
}