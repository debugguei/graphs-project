#pragma once
#include <string>
using namespace std;

const int MAXV = 50;
const int INF = 1000000;

enum UnitType { UBS, UPA, HOSPITAL, ICU};

struct Node {
    int destiny;
    int weight;
    Node  * next;
};

struct Graph {
    int n;
    string name[MAXV];
    UnitType type[MAXV];
    Node* adj[MAXV];
    bool removed[MAXV];
};

inline void init(Graph& g) {
    g.n = 0;
}

inline int addVertex(Graph& g, const  string& name, UnitType t) {
    int id = g.n++;
    g.name[id] = name;
    g.type[id] = t;
    g.adj[id] = nullptr;
    g.removed[id] = false;
    return id;
}

inline void addEdge(Graph& g, int u, int v, int w) {
    g.adj[u] = new Node{v,w, g.adj[u]};
}

inline void freeGraph(Graph& g) {
    for (int i = 0; i< g.n; i++) {
        Node* p = g.adj[i];
        while (p) { Node* t = p; p = p -> next; delete t; }
    }
}