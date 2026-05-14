#include<stdio.h>
#include<string.h>
int main(){
	 char senhaC[]="1234";
	   char senha[20];
	while(strcmp(senha,senhaC) !=0){
		printf("Digite a senha: \n");
		scanf("%s",&senha);
		if(strcmp(senha,senhaC)!=0){
		  printf("Senha incorreta");
		}
		else{
			printf("Senha Correta");
		}
	}
	return 0;
}