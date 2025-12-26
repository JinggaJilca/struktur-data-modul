#include "graph2.cpp"
#include <iostream>
using namespace std;

int main(){
    graph G;
    char v1, v2, checkV;
    int nEdges;

    // 1. Inisialisasi Graf
    cout <<"Masukkan ID : ";
    initGraph(G);

    // 2. Input Vertex (Menggunakan buildGraph buatan Anda)
    buildGraph(G);

    // 3. Input Edge (Manual Loop)
    cout <<"Banyak Edge : ";
    cin >> nEdges;

    for(int i = 0; i < nEdges; i++){
        cout << "=== Sisi ke-" << i+1 << " ===\n";
        cout << "Vertex-1: ";
        cin >> v1;
        cout << "Vertex-2: ";
        cin >> v2;
        addEdge(G, v1, v2);
        cout << "\n";
    }

    // 4. Tampilkan Isi Graf
    printGraph(G);

    // 5. Cek Derajat Simpul (Degree)
    cout << "Masukkan ID : ";
    cin >> checkV;
    cout << "Degree dari " << checkV << " adalah: " << degree(G, checkV) << "\n";

    // 6. Cek Apakah Simple Graph
    cout << "Apakah simple graph? ";
    if(simpleGraph(G)){
        cout << "True\n";
    }else{
        cout << "Else\n";
    }

    // 7. Cek Apakah Graf Lengkap
    cout << "Apakah complete graph? ";    
    if(completeSimpleGraph(G)){
        cout << "True\n";
    }else{
        cout << "Else\n";
    }

    return 0;
}