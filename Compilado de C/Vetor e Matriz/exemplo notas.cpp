#include<stdio.h>

#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	
	float notas[3][2];
	
	for (int i = 0; i < 3; i++){//linha
	
		printf("----Aluno %d----\n",i + 1);
		for (int j = 0; j < 2; j++){//coluna
		
			printf("\nDigite a nota do aluno %d ",j + 1);
			scanf("%f",&notas[i][j]);//acessa o elemento da linha [i] e a coluna[j]
		}
	}
	//mostra a tabela de notas
	printf("\nTabela de notas\n");
	for(int i = 0;i<3;i++){
	for(int j =0; j<2;j++){
			printf("%.2f \t",notas[i][j]);
		}
		printf("\n");
	}
	return 0;
}