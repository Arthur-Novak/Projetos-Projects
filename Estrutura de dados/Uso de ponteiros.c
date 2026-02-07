#include<stdio.h>

/*1. Faça um programa que receba dois valores e,
 utilizando ponteiros, retorne o maior e
menor deles. O programa deve ter um controle sobre valores iguais

int main()
{
	float valores[2], *p;
	scanf("%f \n %f", &valores[0], &valores[1]);
	p = valores;
	
		if(*p > *(p+1))
		{
			printf("maior:%f \nmenor: %f", *p, *(p+1));
		}
		if(*p < *(p+1))
		{
			printf("menor:%f \nmaior: %f", *p, *(p+1));
		}
		else if(*p == *(p+1))
		{
			printf("Os valores sao iguais.");
		}
		
		
	
	
	
return 0;
}*/


/*2. Desenvolver um programa que possua a função alteraValores()
para realizar a troca dos valores de duas variáveis.
 Essa função recebe os endereços das
variáveis passadas
pela função main(), armazenando-os nos ponteiros p1 e p2.
Dentro da função, trocamse os conteúdos dos endereços,
retornando para a função chamadora, onde deverão
ser impressos.

void alteraValores(int *p1, int *p2)
{
	int aux;
	aux = *p1;
	*p1 = *p2;
	*p2 = aux;
}

int main()
{
	int a = 10, b = 333;
	
	alteraValores(&a, &b);
	printf("%d, %d", a, b);
return 0;
}
*/

/*3. Desenvolva um algoritmo que faça a leitura de dois números inteiros
e chame uma função para verificar se são valores primos.
Caso não sejam, altere os valores das variáveis para armazenar 
os próximos primos a partir dos valores lidos. Exemplo:
valores lidos: x = 4 e y = 9. (Não são primos)
x = 5 e y = 11 (as variáveis recebem estes valores, 
pois 5 é o próximo primo
depois de 4 e 11 é o próximo primo depois de 9) 

testprimo(int p)
{
	if (p < 2) 
	{
		return 0;
	}
    if (p == 2)
	{
		return 1;
	} 
    if (p % 2 == 0)
	{
		return 0;
	} 

    for (int i = 3; i * i <= p; i += 2) 
	{
        if (p % i == 0)
		{
			return 0;
		} 
    }
    return 1;
}



void verprimo(int *p)
{
	
  if (testprimo(*p) == 0) 
  { 
    	do
		{
            (*p)++; 
        } while (testprimo(*p) == 0);
    }

}
	
	

int main()
{
	int a = 4, b = 8;
	
	verprimo(&a);
	verprimo(&b);
	
	printf("proximos primos: %d e %d", a, b);
	
	
return 0;
}*/


/*Faça um algoritmo que leia um vetor de 10 elementos na função principal. Depois,
chame uma função para modificar o vetor de modo que o primeiro elemento passe
para a última posição, e desloque todos os outros para uma posição a esquerda.
Imprima o vetor modificado na função main.
Exemplo:
Antes: 12 35 25 14 1 85 10 110 44 996
Depois: 35 25 14 1 85 10 110 44 996 12*/

void modifica(int vet[10])
{
	int *p, i, salva = 0;
	p = vet;
	for(i=0; i<10 ;i++)
	{
		if(i == 0)
		{
			salva = *p;
			*p = *(p + 1);
		}
		if(i == 9)
		{
			*(p+i) = salva;
		}
		else
		{
			*(p + i) = *(p + i + 1);
		}
	}
}

int main()
{
	int vet[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
	int i;
	modifica(vet);
	for(i=0;i<10;i++)
	{
		printf(" %d  ", vet[i]);
	}
	
return 0;}