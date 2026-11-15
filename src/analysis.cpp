#include <iostream>
#include "../include/analysis.h"
using namespace std;

bool peripheral(const Graph& g, int i) {
    return g.type[i] == UBS || g.type[i] == UPA;
}

void question1(const Graph& g) {
    cout << "Q1\n";
    for (int i = 0; i < g.n; i++)
        if (peripheral(g, i))
            cout << g.name[i] << ": " << (reachesICU(g, i) ? "yes" : "no") << "\n";
}

void question2(const Graph& g, int source) {
    cout << "\n Q2: from " << g.name[source] << "\n";
    int dist[MAXV], parent[MAXV], order[MAXV];
    int count = dijkstra(g, source, dist, parent, order);
    cout << "Finalization order: ";
    for (int i = 0; i < count; i++) cout << g.name[order[i]] << " ";
    cout << "\n";

    for (int v = 0; v < g.n; v++) {
        cout << g.name[v] << "  dist=";
        if (dist[v] == INF) cout << "INF\n";
        else cout << dist[v] << "  parent="
                  << (parent[v] == -1 ? "-" : g.name[parent[v]]) << "\n";
    }

    int target = -1;
    for (int v = 0; v < g.n; v++)
        if (g.type[v] == ICU && dist[v] < INF &&
            (target == -1 || dist[v] < dist[target])) target = v;

    if (target != -1) {
        int route[MAXV], k = path(parent, target, route);
        cout << "Route (" << dist[target] << " min): ";
        for (int i = 0; i < k; i++) cout << g.name[route[i]] << " ";
        cout << "\n";
    }
}

void question3(Graph& g, int closed) {
    cout << "\n Q3: closing " << g.name[closed] << "\n";
    bool before[MAXV];
    for (int i = 0; i < g.n; i++) before[i] = reachesICU(g, i);

    g.removed[closed] = true;
    for (int i = 0; i < g.n; i++)
        if (peripheral(g, i) && before[i] && !reachesICU(g, i))
            cout << g.name[i] << " lost access to an ICU\n";
    g.removed[closed] = false;
}