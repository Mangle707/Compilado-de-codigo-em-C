#include<stdio.h>

int main(){

int op,resposta,acertos=0,erro=0;
    printf("qual foi o jogo mais jogado em 2016?\n");
    printf("1)Pokemon Go\n");
    printf("2)PUBG\n");
    printf("3)Minecraft\n");
    scanf("%d",&op);
    
    if(op==1){
    	printf("Resposta correta\n");
    	acertos = acertos + 1;
	}
	else{
		printf("Resposta errada\n");
		printf("A correta e Pokemon Go\n");
		erro = erro + 1;
	}
	printf("qual animatroc deu pesadelos no Scott Cawthon?\n");
	printf("1)Chica\n");
	printf("2)Foxy\n");
	printf("3)Bonnie\n");
	scanf("%d",&op);
	
	  if(op==3){
    	printf("Resposta correta\n");
    	acertos = acertos + 1;
	}
	else{
		printf("Resposta errada\n");
		printf("A correta e Bonnie\n");
		erro = erro + 1;
	}
	printf("qual pokemon tem APENAS o tipo fada\n");
	printf("1)cleffa\n");
	printf("2)Misdreavus\n");
	printf("3)Tapu KoKo\n");
	scanf("%d",&op);
	 if(op==3){
    	printf("Resposta correta\n");
    	acertos = acertos + 1;
	}
	else{
		printf("Resposta errada\n");
		printf("A correta e Tapu KoKo\n");
		erro = erro + 1;
	}
	printf("qual desses jogos tem pra ps2?\n");
	printf("1)Beyond Two souls\n");
	printf("2)God of War\n");
	printf("3)Minecraft\n");
	scanf("%d",&op);
	if(op==2){
    	printf("Resposta correta\n");
    	acertos = acertos + 1;
	}
	else{
		printf("Resposta errada\n");
		printf("A correta e God Of War\n");
		erro = erro + 1;
	}
	printf("Qual desses jogos a empresa Aquantic Dreams fez?\n");
	printf("1)Detroit Become Human\n");
	printf("2)Neon Tail\n");
	printf("3)Once Human\n");
	scanf("%d",&op);
	if(op==1){
    	printf("Resposta correta\n");
    	acertos = acertos + 1;
	}
	else{
		printf("Resposta errada\n");
		printf("A correta e Detroit Become Human\n");
		erro = erro + 1;
	}
	printf("Total de acertos: %d\n",acertos);
	printf("Total de erros: %d\n",erro);
	
	
}
