#include<stdio.h>
int main(){
	int numero;
	
	printf("Digite um número para ver a tabuada: ");
	scanf("%d",&numero);
	printf("\n");
	
	  for(int i = 1; i<= 10;i++){
	  	printf("%d x %d = %d\n",numero,i,numero*i);
		
	}
	printf("\n");
	printf("pause");
	return 0;
}