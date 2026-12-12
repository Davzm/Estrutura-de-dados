# Dijkstra em C

Terceira avaliação de Estrutura de Dados I · UFPB · Algoritmo 9

- **Aluno:** Davi Oliveira Malheiros
- **Matrícula:** 20250017916
- **Vídeo de apresentação:** https://youtu.be/AUDfyoQ2jR8

O programa lê um grafo com pesos não negativos e um vértice de origem. Para cada destino, mostra o menor custo e o caminho correspondente ou informa que o destino é inalcançável.

## Compilação e execução

Na pasta que contém `main.c`, execute:

```sh
gcc -std=c11 -Wall -Wextra main.c grafo.c -o dijkstra
./dijkstra
```

## Formato da entrada

Digite os valores na ordem abaixo. Espaços e quebras de linha separam os valores.

1. **Número de vértices** — inteiro positivo `V`. Os vértices são numerados de `0` a `V - 1`.
2. **Grau máximo** — inteiro positivo que define quantos vizinhos cabem na lista de cada vértice. Escolha uma capacidade suficiente para o vértice com mais vizinhos. Em um dígrafo, conte as arestas de saída.
3. **Tipo do grafo** — `1` para direcionado ou `0` para não direcionado.
4. **Arestas** — para cada uma, digite `origem destino peso`. O peso pode ser zero ou positivo. Use ponto para valores decimais, como `3.5`. No grafo não direcionado, cadastre cada ligação uma única vez.
5. **Fim das arestas** — digite `-1` quando o programa pedir a origem de uma nova aresta.
6. **Origem do Dijkstra** — digite o número do vértice de partida, entre `0` e `V - 1`.

## Exemplo

Entrada para um grafo direcionado de cinco vértices, com partida no vértice `0`:

```text
5
2
1
0 1 5
0 2 3.5
2 1 1
2 4 3
3 4 4
4 1 2.5
-1
0
```

Para repetir o teste, cole o bloco no programa ou salve-o em `entrada.txt` e execute `./dijkstra < entrada.txt`. Após as perguntas de entrada, o resultado esperado é:

```text
De 0 até 0 || custo = 0.0 || caminho 0
De 0 até 1 || custo = 4.5 || caminho 0 -> 2 -> 1
De 0 até 2 || custo = 3.5 || caminho 0 -> 2
Nao ha caminho para [3]
De 0 até 4 || custo = 6.5 || caminho 0 -> 2 -> 4
```

A aresta direta de `0` para `1` custa 5. Passando por `2`, o custo cai para 4,5. O vértice `3` tem uma aresta de saída para `4`, mas nenhuma aresta chega a `3`.

## Implementação e créditos

A função `dijkstra`, em `grafo.c`, escolhe o vértice pendente de menor distância e examina suas arestas de saída. Ao encontrar um caminho mais barato, atualiza a distância em `dist` e o predecessor em `ant`. A escolha por varredura custa O(V) por rodada. Somando o exame das listas de adjacência, o cálculo das distâncias custa O(V² + A), em que A é o número de arestas.

O TAD de grafo por listas de adjacência e a função `imprimeCaminho` foram reaproveitados do material da disciplina do professor Daniel Faustino Lacerda de Souza. A implementação de Dijkstra foi desenvolvida para esta avaliação. [Código-base da UFPB — pasta 09-grafo-buscas](https://github.com/Ensino-UFPB/exemplosed1/tree/main/09-grafo-buscas)
