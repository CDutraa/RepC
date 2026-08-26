#include <stdio.h>
#include <windows.h>

//PRIMEIRA PARTE DO VIDEO

//int main(){
//SetConsoleOutputCP(CP_UTF8);
//	int A, B, soma, sub, mult, div;
//	
//	printf("Digite o primeiro valor:\n");
//	scanf("%d", &A);
//	
//	printf("Digite o segundo valor:\n");
//	scanf("%d", &B);
//	
//	soma = A + B;
//	sub = A - B;
//	mult = A * B;
//	div = A / B;
//	
//	printf("Resultados:\n");
//	printf("Soma: %d\n", soma);
//	printf("Subtração: %d\n", sub);
//	printf("Multiplicação.: %d\n", mult);
//	printf("Divisão: %d\n", div);
//
//
//}

//SEGUNDA PARTE DO VIDEO

int main(){
	int dado = 1;

	printf("Dado antes do incremento: %d.\n", dado);
	
	dado++;
	printf("Depois do incremento: %d.\n", dado);
	
	dado--;
	printf("Depois do decremento: %d.\n", dado);
	
	dado += 3;
	printf("Depois do incremento em 3 unidades: %d.\n", dado);
	
	dado -=2;
	printf("Depois do decremento em 2 unidades: %d.\n", dado);
	
	dado *= 10;
	printf("Depois de multiplicar por 10: %d.\n", dado);
	
}