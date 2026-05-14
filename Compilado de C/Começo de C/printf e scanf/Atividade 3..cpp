#include <stdio.h>
int main(){
/*Elaborar um programa que apresente o valor da conversão em real (R$) de um valor
lido em dólar. O programa deve solicitar o valor da cotação do dólar de hoje e
também a quantidade de dólares a serem convertidos.*/
         
		float qdo,real,valor;
        printf("\nDigite o valor da cotacao de dolar: ");
        scanf("%f",&valor);
        printf("\nDigite a quantidade de dollar para converter: ");
        scanf("%f",&qdo);
        real = valor * qdo;
        
        printf("\nConvertido para real: %f",real);

}