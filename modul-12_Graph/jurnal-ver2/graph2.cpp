#include "graph2.h"
#include <iostream>
using namespace std;

adrVertex createVertex(char &newVertexID){
    adrVertex V = new vertex;
    idVertex(V) = newVertexID;
    nextVertex(V) = nil;
    
    return V;
}

void initGraph(graph &G){
    firstVertex(G) = nil;
    firstEdge(G) = nil;
}

void buildGraph(graph &G){
    initGraph(G);
    char newVertexID;
    cin >> newVertexID;

    while((newVertexID >= 'A' && newVertexID <= 'Z') || 
        (newVertexID >= 'a' && newVertexID <= 'z')){
            if(searchVertex(G, newVertexID) == nil){
                addVertex(G, newVertexID);
            }
            cin >> newVertexID;
        }
}

adrVertex searchVertex(graph G, char IDSimpul){
    adrVertex V = firstVertex(G);
    while(V != nil){
        if(idVertex(V) == IDSimpul){
            return V;
        }
        V = nextVertex(V);
    }
    return nil;
}

void addVertex(graph &G, char newVertexID){
    adrVertex V = createVertex(newVertexID);
    if(firstVertex(G) == nil){
        firstVertex(G) = V;
    }else{
        adrVertex Q = firstVertex(G);
        while(nextVertex(Q) != nil){
            Q = nextVertex(Q);
        }
        nextVertex(Q) = V;
    }
}

void createEdge(graph G, char IDSimpulAsal, char IDSimpulTujuan, adrEdge &e){
    adrVertex vAwal = searchVertex(G, IDSimpulAsal);
    adrVertex vTujuan = searchVertex(G, IDSimpulTujuan);

    if(vAwal != nil && vTujuan != nil){
        e = new edge;
        vertex_1(e) = vAwal;
        vertex_2(e) = vTujuan;
        nextEdge(e) = nil;
    }else{
        e = nil;
    }
}

void addEdge(graph &G, char IDSimpulAwal, char IDSimpulTujuan){
    adrVertex vAwal = searchVertex(G, IDSimpulAwal);
    adrVertex vTujuan = searchVertex(G, IDSimpulTujuan);

    if(vAwal != nil && vTujuan != nil){
        adrEdge e;
        createEdge(G, IDSimpulAwal, IDSimpulTujuan, e);

        if(G.firstEdge == nil){
            G.firstEdge = e;
        }else{
            adrEdge P = G.firstEdge;
            while(nextEdge(P) != nil){
                P = nextEdge(P);
            }
            nextEdge(P) = e;
        }
    }
}

int degree(graph G, char IDSimpul){
    adrVertex V = searchVertex(G, IDSimpul);
    if(V == nil){
        return 0;
    }else{
        int deg = 0;
        adrEdge E = G.firstEdge;

        while(E != nil){
            if(vertex_1(E) == V || vertex_2(E) == V){
                deg++;
            }
            E = nextEdge(E);
        }
        return deg;
    }
}

bool simpleGraph(graph G){
    adrEdge E, E2;
    E = firstEdge(G);
    while(E != nil){
        //Pengecekan self-loop
        if(vertex_1(E) == vertex_2(E)){
            return false;
        }

        E2 = nextEdge(E);
        //Pengecekan paralel
        while(E2 != nil){
            bool isParalel = false;
            if(vertex_1(E) == vertex_1(E2) && vertex_2(E) == vertex_2(E2)){ //A-B dengan A-B
                isParalel = true;
            }else if(vertex_1(E) == vertex_2(E2) && vertex_2(E) == vertex_1(E2)){ //A-B dengan B-A
                isParalel = true;
            }
            if(isParalel == true){
                return false;
            }
            E2 = nextEdge(E2);
        }
        E = nextEdge(E);
    }
    return true;
}

bool completeSimpleGraph(graph G){
    int n = 0;
    int e = 0;
    adrVertex V;
    adrEdge E;

    //Menghitung jumlah vertex
    V = firstVertex(G);
    while(V != nil){
        n++;
        V = nextVertex(V);
    }

    //Menghitung jumlah edge
    E = firstEdge(G);
    while(E != nil){
        e++;
        E = nextEdge(E);
    }

    //Rumus e == n*(n-1)/2
    if(n > 0){
        if(e == (n*(n-1))/2){
            return true;
        }else{
            return false;
        }
    }else{
        return false;
    }
}

// --- FUNGSI TAMBAHAN UNTUK MELIHAT ISI GRAF ---
void printGraph(graph G) {
    cout << "\n=== ISI GRAF ===" << endl;
    
    // 1. Cetak Daftar Vertex
    cout << "Daftar Simpul: ";
    adrVertex V = firstVertex(G);
    while (V != nil) {
        cout << idVertex(V) << " ";
        V = nextVertex(V);
    }
    cout << endl;

    // 2. Cetak Daftar Edge
    cout << "Daftar Sisi (Edge List): " << endl;
    adrEdge E = firstEdge(G);
    if (E == nil) {
        cout << "(Tidak ada sisi)" << endl;
    }
    while (E != nil) {
        cout << "(" << idVertex(vertex_1(E)) << " -- " << idVertex(vertex_2(E)) << ")" << endl;
        E = nextEdge(E);
    }
    cout << "================\n" << endl;
}
