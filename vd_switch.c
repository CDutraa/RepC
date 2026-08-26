#include <stdio.h>
#include <windows.h>

// 4.1
//int main(){
//	
//	float nota;
//	
//	printf("Digite a sua nota: \n");
//	scanf("%f", &nota);
//	
//	if (nota >= 7.0){
//		printf("Aprovado!");
//	}
//	else{
//		printf("Reprovado");
//	}
//}





//4.3

int main(){
SetConsoleOutputCP(CP_UTF8);


	int numero;
	
	printf("Digite um número de 1 a 7: \n");
	scanf("%d", &numero);
	
	
	switch(numero){
		case 1:
			printf("Domingo");
			break;
		case 2:
			printf("Segunda");
			break;		
		case 3:
			printf("Terça");
			break;		
		case 4:
			printf("Quarta");
			break;	
		case 5:
			printf("Quinta");
			break;		
		case 6:
			printf("Sexta");
			break;
		case 7:
			printf("Sabádo");
			break;
		default:
			printf("Valor inválido");
			break;
	}

}















