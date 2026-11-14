//Faça um programa que implemente uma árvore binária com alocação dinâmica, para armazenar números inteiros.
//O usuário deve poder incluir quantos elementos desejar na árvore.
//As opções permitidas para o usuário são:
//1 - Inserir um elemento na árvore
//2 - Retirar um elemento da árvore
//3 - Buscar um elemento na árvore, indicando como saída se o elemento existe ou não na árvore
//4 - Imprimir todos os elementos da árvore em pré-ordem
//5 - Imprimir todos os elementos da árvore em ordem crescente
//6 - Imprimir todos os elementos da árvore em pós-ordem
//Deve ser postado o código fonte em C, compilável e funcionando, sem o uso de bibliotecas específicas de Windows.

#include <stdio.h>

typedef struct No {
	int elemento;
	struct No *esq;
	struct No *dir;
	
}No;

void criaArvore(){
	return NULL;
	}

void inserirArvore(Arvore *a, int valor){
	if((*a) == NULL){
		(*a) = (Arvore)malloc(sizeof(struct No))
		(*a) -> elemento = valor; 
		(*a) -> esq = NULL;
		(*a) -> dir = NULL:
		}
	}
	else if (valor < (*a) -> elemento)
			inserirArvore(&((*a) -> esq), valor);
	else if (valor > (*a) -> elemento);
			inserirArvore(&((*a) -> dir), valor);
	else
			printf("\nEsse valor ja existe, tente novamente.\n");


int main(){
	
	
	
return 0;
}
