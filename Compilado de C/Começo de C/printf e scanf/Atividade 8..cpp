#include <stdio.h>
int main(){
	/*Faça um programa que receba o ano de nascimento de uma pessoa e o ano atual,
calcule e mostre:
• a) a idade dessa pessoa.
• b) quantos anos ela terá em 2045.*/
int anoatual,anonasc,idadef,idadeAt;
printf("\nDigite o seu ano de nascimento: ");
scanf("%d",&anonasc);
printf("\nDigite o ano atual: ");
scanf("%d",&anoatual);
idadeAt = anonasc - anoatual;
idadef = anonasc - 2045;
printf("\nSua idade agora e: %d",idadeAt);
printf("\nSua idade futura em 2045: %d",idadef);
}