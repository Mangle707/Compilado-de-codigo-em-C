#include <stdio.h>
int main(){
	int op;
	
	do{ 
	    printf("Digite uma opcao: \n");
	    printf("1-Opcao A\n");
	    printf("2-Opcao B\n");
	    printf("3-Opcao C\n");
	    printf("4-Sair\n");
	    scanf("%d",&op);
	    switch(op){
	    	case 1:
	    	printf("Opcao A escolhida\n");
	    	break;
	    	case 2: 
	    	printf("Opcao B escolhida\n");
	    	 break;
	    	 case 3:
	    	printf("Opcao C escolhida\n");
	    	  break;
	    	  case 4:
	    	printf("Saida\n");
	    	break;
	    	default:
	    	printf("Opcao invalida!\n");
	    	break;
	    	
		}
		
	}while(op!=4);
	printf("Obrigado");
}