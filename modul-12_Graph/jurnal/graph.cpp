#include "graph.h"
#include <iostream>
using namespace std;

//Vertex -> Simpul
//Edge -> Busur

void createVertex(char &newVertexID, adrVertex &v){
    v = new vertex;
    idVertex(v) = newVertexID;
    nextVertex(v) = nil;
    firstEdge(v) = nil;
}

void initGraph(graph &G){
    firstVertex(G) = nil;
}

void addVertex(graph &G, char newVertexID){
    adrVertex P;
    createVertex(newVertexID, P);
    if(firstVertex(G) == nil){
        firstVertex(G) = P;
    }else{
        adrVertex Q = firstVertex(G);
        while(nextVertex(Q) != nil){
            Q = nextVertex(Q);
        }
        nextVertex(Q) = P;
    }
}

void buildGraph(graph &G){
    initGraph(G);
    char newVertexID;
    cin >> newVertexID;

    while((newVertexID >= 'A' && newVertexID <= 'Z') || 
        (newVertexID >= 'a' && newVertexID <= 'z')){ //Perulangan selama nilai newVertexID adalah huruf
        if(searchVertex(G, newVertexID) == nil){
            addVertex(G, newVertexID);
        }
        cin >> newVertexID;
        
    }
}


adrVertex searchVertex(graph G, char IDsimpul) {
    adrVertex P = firstVertex(G);
    while (P != nil) {
        if (idVertex(P) == IDsimpul) {
            return P;
        }
        P = nextVertex(P);
    }
    return nil;
}

void createEdge(char &IDsimpulTujuan, int bobot, adrEdge &e) {
    e = new edge;
    destVertexID(e) = IDsimpulTujuan;
    weight(e) = bobot;
    nextEdge(e) = nil;
}

void addEdge(graph &G, char IDSimpulAsal, char IDSimpulTujuan, int bobot){
    adrVertex V = searchVertex(G, IDSimpulAsal);
    if(V == nil){
        cout << "Vertex " << IDSimpulAsal << " tidak ditemukan\n";
        return;
    }else{
        adrEdge E;
        createEdge(IDSimpulTujuan, bobot, E);
        if(firstEdge(V) == nil){
            firstEdge(V) = E;
        }else{
            adrEdge Q = firstEdge(V);
            while(nextEdge(Q) != nil){
                Q = nextEdge(Q);
            }
            nextEdge(Q) = E;
        }
    }
}

int outDegree(graph G, char IDsimpul) {
    int i = 0;
    adrVertex v = searchVertex(G, IDsimpul);
    for (adrEdge e = firstEdge(v); e != nil; e = nextEdge(e)) {
        i++;
    }
    return i;
}

int inDegree(graph G, char IDsimpul) {
    int i = 0;
    for (adrVertex v = firstVertex(G); v != nil; v = nextVertex(v)) {
        for (adrEdge e = firstEdge(v); e != nil; e = nextEdge(e)) {
            if (destVertexID(e) == IDsimpul) {
                i++;
            }
        }
    }
    return i;
}

int degree(graph G, char IDsimpul) {
    return outDegree(G, IDsimpul) + inDegree(G, IDsimpul);
}

void printGraph(graph G){
    adrVertex V = firstVertex(G);
    while(V != nil){ //Perulangan selama nilai V tidak kosong, akan bergerak ke simpul selanjutnya
        cout << idVertex(V) << ": ";
        adrEdge E = firstEdge(V);
        while(E != nil){
            cout << "(" << destVertexID(E) << ", " << weight(E) << ") ";
            E = nextEdge(E);
        }
        cout << "\n";
        V = nextVertex(V);
    }
}
