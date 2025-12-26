#ifndef GRAPH2_INCLUDED
#define GRAPH2_INCLUDED
#include <iostream>

using namespace std;


#define firstVertex(G) G.firstVertex
#define firstEdge(G) G.firstEdge
#define nextVertex(v) v->nextVertex
#define nextEdge(e) e->nextEdge
#define idVertex(v) v->idVertex
#define vertex_1(e) e->vertex_1
#define vertex_2(e) e->vertex_2
#define nil NULL

typedef struct vertex *adrVertex;
typedef struct edge *adrEdge;

struct vertex{
    char idVertex;
    adrVertex nextVertex;
};

struct edge{
    adrVertex vertex_1;
    adrVertex vertex_2;
    adrEdge nextEdge;
};

struct graph{
    adrVertex firstVertex;
    adrEdge firstEdge;
};

//DAFTAR FUNGSI & PROSEDUR
adrVertex createVertex(char &newVertexID);
void initGraph(graph &G);
void buildGraph(graph &G);
adrVertex searchVertex(graph G, char IDSimpul);
void addVertex(graph &G, char newVertexID);
void createEdge(graph G, char IDSimpulAsal, char IDSimpulTujuan, adrEdge &e);
void addEdge(graph &G, char IDSimpulAwal, char IDSimpulTujuan);
int degree(graph G, char IDSimpul);
bool simpleGraph(graph G);
bool completeSimpleGraph(graph G);
void printGraph(graph G);


#endif