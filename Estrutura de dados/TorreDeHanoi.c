#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//professor eu nao consegui fazer a atividade a tempo, vou fazer no dia apos o envio pela manhã, mas vou enviar o inicio para nao deixar sem enviar
struct pilha
{
	int discos;
	struct pilha *prox;
};
typedef struct pilha Pilha;



int main()
{
	int nmrdisco;
	Pilha hasteA = NULL;
	Pilha hasteB = NULL;
	Pilha hasteC = NULL;
	printf("numero de discos para o jogo:\n");
	scanf(" %d",&nmrdisco);
	
	
	return 0;
}