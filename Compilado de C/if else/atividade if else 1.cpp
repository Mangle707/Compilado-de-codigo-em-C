#include<stdio.h>

int main(){

int op,resposta,acertos=0,erro=0;
    printf("quem descobriu o brasil?\n");
    printf("1)pedro\n");
    printf("2)maria\n");
    scanf("%d",&op);
    
    if(op==1){
    	printf("Resposta correta\n");
    	acertos = acertos + 1;
	}
	else{
		printf("Resposta errada\n");
		erro = erro + 1;
	}
	printf("quem nasce no brasil e: \n");
	printf("1)japones\n");
	printf("2)brasileiro\n");
	scanf("%d",&op);
	
	  if(op==2){
    	printf("Resposta correta\n");
    	acertos = acertos + 1;
	}
	else{
		printf("Resposta errada\n");
		erro = erro + 1;
	}
	printf("Total de acertos: %d\n",acertos);
	printf("Total de erros: %d\n",erro);
	
	
}
