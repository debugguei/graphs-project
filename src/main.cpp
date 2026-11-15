#include <iostream>
#include "../include/analysis.h"
using namespace std;

int main() {
    Graph g; init(g);

    int ubsA = addVertex(g, "UBS_A", UBS);
    int ubsB = addVertex(g, "UBS_B", UBS);
    int ubsC = addVertex(g, "UBS_C", UBS);
    int upa1 = addVertex(g, "UPA_1", UPA);
    int upa2 = addVertex(g, "UPA_2", UPA);
    int upa3 = addVertex(g, "UPA_3", UPA);
    int hospX = addVertex(g, "HOSP_X", HOSPITAL);
    int hospY = addVertex(g, "HOSP_Y", HOSPITAL);
    int icu1 = addVertex(g, "ICU_1", ICU);
    int icu2 = addVertex(g, "ICU_2", ICU);

    addEdge(g, ubsA, upa1, 10);
    addEdge(g, ubsA, upa2, 18);
    addEdge(g, ubsB, upa2, 8);
    addEdge(g, upa1, hospX, 15);
    addEdge(g, upa2, hospX, 12);
    addEdge(g, upa2, hospY, 20);
    addEdge(g, hospX, icu1, 20);
    addEdge(g, hospY, icu2, 25);
    addEdge(g, ubsC, upa3, 7);

    question1(g);
    question2(g, ubsA);
    question3(g, hospX);

    freeGraph(g);
    return 0;
}