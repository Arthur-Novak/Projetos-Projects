#include <stdio.h>
#include <string.h>

#define N 7

/*
   Legenda para ordem dos nós:
   0 - inicio
   1 - categorias
   2 - video
   3 - perfil
   4 - historico
   5 - busca
   6 - config
*/

void imprimeGrafo(int grafo[N][N]){
    int i, j;
    for(i=0; i<N; i++){
        for(j=0; j<N; j++){
            printf("%d\t", grafo[i][j]);
        }
        printf("\n");
    }
}

int main(){
    // Nomes das páginas do sistema de streaming
    char paginas[N][20] = {
        "inicio",
        "categorias",
        "video",
        "perfil",
        "historico",
        "busca",
        "config"
    };
    
    // Matriz de adjacência
    int grafo[N][N] = {
    /*             i  c  v  p  h  b  cfg  */
    /* inicio    */ {0, 1, 0, 0, 0, 1, 0},
    /* categorias*/ {0, 0, 1, 0, 0, 1, 0},
    /* video     */ {0, 0, 0, 1, 1, 0, 0},
    /* perfil    */ {0, 0, 0, 0, 0, 0, 1},
    /* historico */ {0, 0, 1, 0, 0, 0, 0},
    /* busca     */ {0, 1, 1, 0, 0, 0, 0},
    /* config    */ {1, 0, 0, 0, 0, 0, 0}
    };
    
    imprimeGrafo(grafo);
    
    return 0;
}