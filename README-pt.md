<p align="center">
  <img src="https://i.pinimg.com/736x/c9/27/c5/c927c50c562088240675f9285ff91d00.jpg" width="320" alt="capa">
</p>

<h1 align="center">Rede de Transferência de Pacientes — Análise com Grafos</h1>

<p align="center">
  <a href="README.md">🇺🇸 English</a> | 🇧🇷 Português
</p>

## Sobre

Este projeto modela uma rede regional de transferência de pacientes como um **grafo dirigido e ponderado**, implementado do zero em C++ (sem containers da STL nem bibliotecas de grafos).

- **Vértices:** unidades de saúde — UBS, UPAs, hospitais gerais e UTIs.
- **Arestas:** transferências possíveis de ambulância entre unidades (a direção importa).
- **Pesos:** tempo médio de resposta da ambulância, em minutos.

## Perguntas respondidas

| # | Pergunta | Algoritmo |
|---|---|---|
| P1 | Toda unidade periférica (UBS/UPA) alcança pelo menos uma UTI? | BFS |
| P2 | Qual a rota mais rápida de uma unidade até a UTI mais próxima? | Dijkstra |
| P3 | Se uma unidade fechar, quais perdem acesso a UTI? | BFS + remoção de vértice |

## Estrutura do projeto

```
├── graph.h         # Estrutura do grafo: lista de adjacência feita à mão
├── algorithms.h    # BFS, Dijkstra, reconstrução de caminho, reachesICU
├── analysis.h      # Declarações das 3 perguntas
├── analysis.cpp    # Implementação das 3 perguntas
└── main.cpp        # Monta a rede e executa a análise
```

Cada camada só depende da de baixo: `main → analysis → algorithms → graph`.

## Detalhes de implementação

- **Lista de adjacência:** cada vértice tem uma lista encadeada de arestas (`Node`); inserção em \(O(1)\).
- **BFS:** fila FIFO em array com `visited[]`, `distance[]` e `parent[]`. Complexidade \(O(V + E)\).
- **Dijkstra:** `dist[]`, `parent[]` e `finalized[]`, com busca linear do mínimo. Complexidade \(O(V^2 + E)\). Válido porque todos os pesos (minutos) são não negativos.
- **Remoção de vértice (P3):** a flag `removed[]` faz BFS e Dijkstra ignorarem a unidade fechada, sem copiar o grafo.

## Rede de exemplo

```
UBS_A ─10→ UPA_1 ─15→ HOSP_X ─20→ ICU_1
UBS_A ─18→ UPA_2 ─12→ HOSP_X
UBS_B ─8→  UPA_2 ─20→ HOSP_Y ─25→ ICU_2
UBS_C ─7→  UPA_3          (isolada de propósito)
```

Os tempos são hipotéticos, criados para ilustrar o modelo.

## Como executar

```bash
g++ -std=c++17 main.cpp analysis.cpp -o network
./network
```

## Saída esperada

- **P1:** `UBS_A`, `UBS_B`, `UPA_1`, `UPA_2` → sim; `UBS_C`, `UPA_3` → não.
- **P2:** a partir de `UBS_A`: `UBS_A → UPA_1 → HOSP_X → ICU_1` em **45 min**.
- **P3:** fechando `HOSP_X` → `UPA_1` perde acesso a UTI.

## Autora

Rafaela Castro — Engenharia da Computação
