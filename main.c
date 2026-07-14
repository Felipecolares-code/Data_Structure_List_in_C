#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
struct No{
	int valor;
	struct No *proximo;
};

int main(int argc, char *argv[]) {
		struct No *novo = malloc(sizeof(struct No));
		struct No *novo2 = malloc(sizeof(struct No));
		
		/*-------------Verificando se a alocação foi feita----------------- */
		if(novo == NULL && novo2 == NULL){
			printf("Memoria Insulficiente !!!\n");
			return 1;
		}		
		
		novo->valor = 10;
		novo->proximo = NULL;
		
		novo->proximo = novo2->proximo;
		
		novo2->valor = 50;
		novo2->proximo = NULL;
		
	    printf(" valor e endereco %d   |   %p :\n ",novo->valor,novo->proximo);
	    printf("valor e endereco %d   |   %p :\n ",novo2->valor,novo2->proximo);
		
		free(novo);
		free(novo2);
		
		printf("Memoria Dinamica Liberada com Sucesso.");
		
	return 0;
}
