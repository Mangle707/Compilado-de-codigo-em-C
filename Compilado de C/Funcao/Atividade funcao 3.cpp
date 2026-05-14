#include <stdio.h>
/*3)Crie uma função chamada calcularMedia que receba como parâmetros um vetor de float e o seu tamanho. A função deve retornar a média
dos valores do vetor. No main, leia 4 notas, chame a função e exiba o resultado.*/
int Calcularmedia(float a,float b,float c,float d);
int main(){
	
	float nota1,nota2,nota3,nota4;
	  printf("Digite a nota 1 ");
	  scanf("%f",&nota1);
	  printf("Digite a nota 2 ");
	  scanf("%f",&nota2);
	  printf("Digite a nota 3 ");
	  scanf("%f",&nota3);
	  printf("Digite a nota 4 ");
	  scanf("%f",&nota4);
	  
	  float resultado = Calcularmedia(nota1,nota2,nota3,nota4);
	  printf("A media final das quatro notas e: %.2f",resultado);
	  return 0;
}
int Calcularmedia(float a,float b,float c,float d){
	float aux = (a + b + c + d)/4;
	return aux;
}