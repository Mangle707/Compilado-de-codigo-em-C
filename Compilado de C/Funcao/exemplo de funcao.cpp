#include<stdio.h>

#include<windows.h>
//Funcoes
int soma(int a,int b);//funcao soma

int main(){
	int num1,num2;
	  
	  printf("Digite a nota ");
	  scanf("%d",&num1);
	  printf("Digite a nota ");
	  scanf("%d",&num2);
	  
	  int resultado = soma(num1 ,num2);
	  printf("Resultado %d",resultado);
	  system ("pause");
	  return 0;
}
int soma(int a,int b){
	int aux = a + b;
	return aux;//vai te retornar o resultado
}