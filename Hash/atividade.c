//Faça um programa que implemente um tabela hash, para armazenar números inteiros, usando o armazenamento em listas dinamicamente encadeadas para o gerenciamento de colisões.
//O usuário deve poder incluir quantos elementos desejar no hash.
//As opções permitidas para o usuário são:
//1 - Inserir um elemento no hash
//2 - Retirar um elemento do hash
//3 - Buscar um elemento no hash, indicando como saída se o elemento existe ou não no hash
//4 - Imprimir todos os elementos do hash.
//Deve ser postado o código fonte em C, compilável e funcionando, sem o uso de bibliotecas específicas de Windows

#include <stdio.h>

typedef struct lista{
	lista h[TAM_HASH]
	int valor;
	} lista
	
	void criaHash(Lista *h)
	{
		int i;
		for(i=0; i<TAM_HASH; i++)
			h[i]=criaLista();
	}
	
	void insereHash(Lista *h, int valor)
	{
		int i;
		i = hash(valor);
		h[i] = insereLista(h[i], valor);
	}
	
	void buscaHash(Lista *h, int valor)
	{
		int i;
		i = hash(valor);
		return(buscaLista(h[i], valor));
	}
	
	void retiraHash(Lista *h, int valor)
	{
		int i;
		i = hash(valor);
		h[i] = retiraLista(h[i], valor);
	}
	
	void imprimirHash(Lista *h)
	{
		int i;
		
		printf("\nImprimento das Listas do Hash h");
		for (i=0, i<TAM_HASH; i++)
		{
			printf("\nh[%d]: ", i);
			imprimeLista(h[i]);
		}
		printf("\n");
	} 
	
int main {
	int valor;
	
	do {
		
		printf(" -- Listas Hash -- \n");
		printf("1 - Inserir um elemento no Hash\n");
		printf("2 - Retirar um elemento do Hash\n");
		printf("3 - Buscar um elemento no Hash\n");
		printf("4 - Imprimir um elemento no Hash\n");
		printf("5 - Sair");
		printf("Escolha uma Opção: ");
		scanf("");
		}
	


return 0;	
}
