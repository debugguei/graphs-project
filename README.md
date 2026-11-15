<p align="center">
  <img src="https://i.pinimg.com/736x/c9/27/c5/c927c50c562088240675f9285ff91d00.jpg" width="320" alt="cover">
</p>

<h1 align="center">Patient Transfer Network · Rede de Transferência de Pacientes</h1>

<p align="center">
  Graph analysis in C++ · Análise com grafos em C++
</p>

<p align="center">
  <a href="README.en.md">🇺🇸 Read in English</a> &nbsp;|&nbsp; <a href="README.pt-BR.md">🇧🇷 Ler em Português</a>
</p>

---

## Overview · Visão geral

A regional healthcare network modeled as a **directed, weighted graph**, built from scratch in C++.
Uma rede regional de saúde modelada como um **grafo dirigido e ponderado**, feita do zero em C++.

| | 🇺🇸 | 🇧🇷 |
|---|---|---|
| Vertices · Vértices | UBS, UPA, hospitals, ICUs | UBS, UPA, hospitais, UTIs |
| Edges · Arestas | Ambulance transfers | Transferências de ambulância |
| Weights · Pesos | Response time (min) | Tempo de resposta (min) |

## Questions · Perguntas

| # | 🇺🇸 | 🇧🇷 | Algorithm |
|---|---|---|---|
| 1 | Does every UBS/UPA reach an ICU? | Toda UBS/UPA alcança uma UTI? | BFS |
| 2 | Fastest route to the nearest ICU? | Rota mais rápida até a UTI mais próxima? | Dijkstra |
| 3 | Who loses ICU access if a unit closes? | Quem perde acesso se uma unidade fechar? | BFS + removal |

## Structure · Estrutura

```
├── graph.h         # adjacency list · lista de adjacência
├── algorithms.h    # BFS, Dijkstra, path
├── analysis.h/.cpp # Q1, Q2, Q3
└── main.cpp        # entry point · ponto de entrada
```

## Run · Executar

```bash
g++ -std=c++17 main.cpp analysis.cpp -o network
./network
```

## Tech · Tecnologias

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![No STL containers](https://img.shields.io/badge/STL%20containers-none-lightgrey)

## Author · Autora

Rafaela Castro — Computer Engineering · Engenharia da Computação
"# graphs-project" 
