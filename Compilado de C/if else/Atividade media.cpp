#include <stdio.h>
int main(){
	int media,num1,num2;
	printf("Digite a nota 1 do aluno: ");
	scanf("%d",&num1);
	printf("Digite a nota 2 do aluno: ");
	scanf("%d",&num2);
	
	media = (num1 + num2)/2;
	if(media >= 7){
		printf("O aluno esta aprovado com %d de media.",media);
	}
	else {
		printf("O aluno esta reprovado com %d de media.",media);
	}
}