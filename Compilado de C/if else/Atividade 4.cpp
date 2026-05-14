#include <stdio.h>
int main(){
	int A,B,resul;
	printf("Digite o valor do A: ");
	scanf("%d",&A);
	printf("Digite o valor do B: ");
	scanf("%d",&B);
	if(A > B){
		resul = A + 100;
		printf("Resultado: %d",resul);
	}
	else{
		resul = B + 100;
		printf("Resultado: %d",resul);
	}
}