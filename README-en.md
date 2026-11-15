<p align="center">
  <img src="https://i.pinimg.com/736x/c9/27/c5/c927c50c562088240675f9285ff91d00.jpg" width="320" alt="cover">
</p>

<h1 align="center">Patient Transfer Network — Graph Analysis</h1>

<p align="center">
  🇺🇸 English | <a href="README.pt-BR.md">🇧🇷 Português</a>
</p>

## About

This project models a regional healthcare patient transfer network as a **directed, weighted graph**, implemented from scratch in C++ (no STL containers or graph libraries).

- **Vertices:** health units — UBS (basic health units), UPA (emergency care units), general hospitals and ICUs.
- **Edges:** possible ambulance transfers between units (direction matters).
- **Weights:** average ambulance response time, in minutes.

## Questions answered

| # | Question | Algorithm |
|---|---|---|
| Q1 | Can every peripheral unit (UBS/UPA) reach at least one ICU? | BFS |
| Q2 | What is the fastest route from a unit to the nearest ICU? | Dijkstra |
| Q3 | If a unit closes, which units lose access to an ICU? | BFS + vertex removal |

## Project structure

```
├── graph.h         # Graph structure: hand-made adjacency list (Node, Graph)
├── algorithms.h    # BFS, Dijkstra, path reconstruction, reachesICU
├── analysis.h      # Declarations of the 3 questions
├── analysis.cpp    # Implementation of the 3 questions
└── main.cpp        # Builds the network and runs the analysis
```

Each layer only depends on the one below it: `main → analysis → algorithms → graph`.

## Implementation details

- **Adjacency list:** each vertex has a linked list of `Node` edges; insertion is \(O(1)\).
- **BFS:** array-based FIFO queue with `visited[]`, `distance[]` and `parent[]`. Complexity \(O(V + E)\).
- **Dijkstra:** `dist[]`, `parent[]` and `finalized[]`, with linear search for the minimum. Complexity \(O(V^2 + E)\). Valid because all weights (minutes) are non-negative.
- **Vertex removal (Q3):** a `removed[]` flag makes BFS and Dijkstra ignore the closed unit, without copying the graph.

## Example network

```
UBS_A ─10→ UPA_1 ─15→ HOSP_X ─20→ ICU_1
UBS_A ─18→ UPA_2 ─12→ HOSP_X
UBS_B ─8→  UPA_2 ─20→ HOSP_Y ─25→ ICU_2
UBS_C ─7→  UPA_3          (isolated on purpose)
```

Travel times are hypothetical, created to illustrate the model.

## How to run

```bash
g++ -std=c++17 main.cpp analysis.cpp -o network
./network
```

## Expected output

- **Q1:** `UBS_A`, `UBS_B`, `UPA_1`, `UPA_2` → yes; `UBS_C`, `UPA_3` → no.
- **Q2:** from `UBS_A`: `UBS_A → UPA_1 → HOSP_X → ICU_1` in **45 min**.
- **Q3:** closing `HOSP_X` → `UPA_1` loses access to an ICU.

## Author

Rafaela Castro — Computer Engineering
