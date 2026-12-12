#include <stdio.h>
#include "grafo.h"

int main(void){
    int eh_digrafo;
    int tamanho_grafo, eh_ponderado = 1; 
    int grau_maximo;
    Grafo *grafo;

    while(1){
        printf("Digite o numero de vertices: ");
        scanf("%d", &tamanho_grafo);
        if(tamanho_grafo <= 0){
            printf("O numero de vertices precisa ser maior que 0\n");
        }else{
            break;
        }
    }
    int ant[tamanho_grafo];
    float dist[tamanho_grafo];

    printf("Digite o grau maximo que o grafo permite: ");
    scanf("%d", &grau_maximo);

    grafo = cria_Grafo(tamanho_grafo, grau_maximo, eh_ponderado);
    if(grafo == NULL){
        puts("Nao foi possivel criar o grafo. Reinicie o programa e tente novamente");
        return 0;
    }
    int origem, destino;
    float peso;

    printf("Eh digrafo? [0] para nao / [1] para sim\n");
    scanf("%d", &eh_digrafo);
    puts("");

    while(1){
        puts("Insira as informacoes das arestas abaixo [digite '-1' para sair]");

        printf("Origem da aresta: ");
        scanf("%d", &origem);
        if(origem == -1){
            break;
        }else{
            while(1){
                if(origem < 0 || origem > tamanho_grafo - 1){
                    printf("Origem deve estar entre 0 e %d\n", tamanho_grafo -1 );
                }else{
                    break;
                }
                printf("Origem da aresta: ");
                scanf("%d", &origem);
            }
        }   

        while(1){
            printf("Destino da aresta: ");
            scanf("%d", &destino);
            if(destino < 0 || destino > tamanho_grafo - 1){
                printf("Destino deve estar entre 0 e %d\n", tamanho_grafo-1);
            }else{
                break;
            }
        }

        while(1){
            printf("Peso: ");
            scanf("%f", &peso);
            if(peso < 0){
                puts("Peso invalido. Tente novamente");
            }else{
                break;
            }
        }
        

        if(!insereAresta(grafo, origem, destino, eh_digrafo, peso)){
            puts("Aresta invalida");
            continue;
        }
    }

    printf("Digite a aresta de origem para o algoritmo de Dijkstra\n");
    scanf("%d", &origem);
    dijkstra(grafo, origem, dist, ant);

    for(int v = 0; v < tamanho_grafo; v++){
        if(dist[v] == -1){
            printf("Nao ha caminho para [%d]\n", v);
        }else{
            printf("De %d até %d || custo = %.1f || caminho ", origem, v, dist[v]);
            imprimeCaminho(ant, v);
            puts("");
        }
    }
    libera_Grafo(grafo);
    return 0;
}