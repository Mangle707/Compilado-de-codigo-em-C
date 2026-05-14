#include <stdio.h>
int main(){
	/*15.Escreva um programa que peça uma letra ao usuário. Em seguida, imprima um
quadrado na tela colocando a letra lida no centro do quadrado.*/
char letra;
printf("Escreva uma letra: ");
scanf("%c",&letra);
printf("\n---");
printf("\n|%c|",letra);
printf("\n---");
}