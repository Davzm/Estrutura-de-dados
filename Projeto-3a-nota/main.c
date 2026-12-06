#include <stdio.h>
#include "grafo.h"

#define NV 6

int main(void){
    int eh_digrafo = 1;
    int nao_eh_digrafo = 0;
    int ordem[NV], dist[NV], ant[NV], n;
    Grafo *grafo;

    grafo = cria_Grafo(5, 5, 1);
    insereAresta(grafo, 0, 2, eh_digrafo, 10);
    insereAresta(grafo, 3, 4, nao_eh_digrafo, 1);
    imprime_Grafo(grafo);
    dijkstra(grafo, 0, dist, ant);
    return 0;
}