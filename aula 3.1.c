#include <stdio.h>
#include <windows.h>


int main(){
SetConsoleOutputCP(CP_UTF8);

	#define msg "Texto ineditavel"
	char nome[30];
	int idade;
	

	printf("%s\n", msg);
	
	printf("Digite seu nome: ");
	scanf("%s", &nome);
	
	printf("Digite sua idade: ");
	scanf("%d", &idade);

	printf("Nome: %s\nIdade: %d", nome, idade);

}