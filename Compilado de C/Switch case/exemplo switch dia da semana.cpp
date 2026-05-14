#include <stdio.h>
int main(){
	int diaS;
	printf("Digite um dia da semana de 1 a 7: ");
	scanf("%d",&diaS);
	
	switch(diaS){
		case 1:
			printf("hoje e domingo");
			break;
		case 2: 
		    printf("hoje e segunda");
		    break;
		case 3:
			printf("hoje e terca");
			break;
		case 4:
		    printf("hoje e quarta");
			break;
		case 5:
		    printf("hoje e quinta");
			break;
		case 6:
		    printf("hoje e sexta");
			break;
		case 7:
		    printf("hoje e sabado");
			break;
			default:
					printf("Dia inexistente");		
	}
	 
		
	
}
