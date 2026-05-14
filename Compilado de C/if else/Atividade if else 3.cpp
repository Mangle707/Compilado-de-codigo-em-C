#include<stdio.h>
int main(){
	float total,preco,quant,descont;
	printf("Quantos produtos quer comprar: ");
	scanf("%f",&quant);
	printf("qual o preco do produto: ");
	scanf("%f",&preco);
	total = quant * preco;
	if(total <= 100){
		descont = total * 0.05;
		printf("O total da compra sem desconto R$%4.f com desconto de 5%: R$%4.f",total,total-descont);
	}
	else if(total > 100 && total <= 1000){
		descont = total * 0.07;
		printf("O total da compra sem desconto R$%4.f com desconto de 7%: R$%4.f",total,total-descont);
	}
	else{
		descont = total * 0.10;
		printf("O total da compra sem desconto R$%4.f com desconto de 10%: R$%4.f",total,total-descont,"\n");
		printf("\nVoce e um cliente VIP");
		
	}
}