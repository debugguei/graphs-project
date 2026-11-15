#pragma once
#include "graph.h"

inline void bfs(const Graph& g, int source, bool visited[], int distance[], int parent[]) {
    int Q[MAXV], start = 0, end = 0;
    for (int v = 0; v < g.n; v++) {
        visited[v] = false;
        distance[v] = INF;
        parent[v] = -1;
    }
    visited[source] = true;
    distance[source] = 0;
    Q[end++] = source;

    while (start < end) {
        int u = Q[start++];
        for (Node* p = g.adj[u]; p; p = p->next) {
            int v = p->destiny;
            if (g.removed[v] || visited[v]) continue;
            visited[v] = true;
            distance[v] = distance[u] + 1;
            parent[v] = u;
            Q[end++] = v;
        }
    }
}

inline int dijkstra(const Graph& g, int source, int dist[], int parent[], int order[]) {
    bool finalized[MAXV];
    int count = 0;
    for (int v = 0; v < g.n; v++) {
        dist[v] = INF;
        parent[v] = -1;
        finalized[v] = false;
    }
    dist[source] = 0;

    while (true) {
        int u = -1;
        for (int v = 0; v < g.n; v++) {
            if (!g.removed[v] && !finalized[v] && dist[v] < INF && (u == -1 || dist[v] < dist[u])) {
                u = v;
            }
        }

        if (u == -1) break;

        finalized[u] = true;
        order[count++] = u;

        for (Node* p = g.adj[u]; p; p = p->next) {
            int v = p->destiny;
            if (g.removed[v]) continue;
            if (dist[u] + p->weight < dist[v]) {
                dist[v] = dist[u] + p->weight;
                parent[v] = u;
            }
        }
    }
    return count;
}

inline int path(const int parent[], int destination, int out[]) {
    int tmp[MAXV], k = 0;
    for (int x = destination; x != -1; x = parent[x]) tmp[k++] = x;
    for (int i = 0; i < k; i++) out[i] = tmp[k - 1 - i];

    return k;
}

inline bool reachesICU(const Graph& g, int u) {
    bool vis[MAXV];
    int d[MAXV], par[MAXV];
    bfs(g, u, vis, d, par);
    for (int i = 0; i < g.n; i++) {
        if (vis[i] && g.type[i] == ICU && !g.removed[i]) return true;
    }
    return false;
}