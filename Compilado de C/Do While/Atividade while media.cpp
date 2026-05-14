#include <stdio.h>
#include <stdlib.h>
int main(){
	float nota,media,soma;
	int opcao,quantidade,contador;
	char continuar='s';
	
	//while de nota
	while(continuar == 's' || continuar == 'S'){
		soma = 0;
		contador = 1;
	 printf("\n====Calculo de media do aluno====");
	 printf("\n====Quantas notas deseja calcular====");
	 scanf("%d",&quantidade);
	    //while de nota
	    while(contador <= quantidade){
		  printf("\nDigite a nota do aluno %d: ",contador);
		  scanf("%f",&nota);
		  soma = soma  + nota;
		  contador = contador + 1;
		  
	    }
	//mostra a media para o usuario
	 media = soma / quantidade;
	 printf("\nA media do aluno e: %.2f",media);
	 
	 if(media >= 7.0){
	 	printf("\nAluno aprovado");
	 }
	 else if(media >= 5.0){
	 	printf("\nAluno em recuperacao");
	 }
	 else{
	 	printf("\nAluno reprovado");
	 }
	 // Mostra um menu para o usuário decidir o que fazer
        printf("\nO que deseja fazer agora?\n");
        printf("1 - Calcular a media de outro aluno (s)\n");
        printf("2 - Encerrar o programa (n)\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
	  // Estrutura condicional switch
        switch (opcao) {
            case 1:
                continuar = 's'; // repete o while
                break;
            case 2:
                continuar = 'n'; // sai do while
                break;
            default:
                printf("Opcao invalida! Encerrando...\n");
                continuar = 'n';
                break;
        }
        
	}
    
}