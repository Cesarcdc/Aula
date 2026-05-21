#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define X 7

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	//Inicialização das variáveis:
	int numero1 = 6;
	int numero2 = 3;
	
	//Operações Aritméticas:
    int soma = numero1 + numero2;
	int sub = numero1 - numero2;
	int div = numero1 / numero2;
	int mult = numero1 * numero2;
	
	//Exibição dos valores:
	printf("%d\n", soma);
	printf("%d\n", sub);
	printf("%d\n", div);
	printf("%d\n", mult);
	
	return 0;
}
