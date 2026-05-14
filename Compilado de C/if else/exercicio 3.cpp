#include <stdio.h>
int main (){
	int altura;
	printf("Digite o tamanho do veiculo: ");
	scanf("%d",&altura);
	if (altura > 5){
		printf("nao pode passar");
	}
	else{
		printf("pode passar");
	}
}