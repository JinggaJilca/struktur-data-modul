#include "graph.cpp"
#include <iostream>
using namespace std;

int main(){
    // Mendeklarasikan Graph
    graph G;
    initGraph(G);

    // Membangun graph
    cout << "Masukkan simpul (akhiri dengan karakter selain huruf): ";
    buildGraph(G);

    // Mencetak graph
    cout << "Graph Awal" << endl;
    printGraph(G);

    // Menambahkan edge
    char a = 'A', b = 'C';
    addEdge(G, a, b, 12);
    a = 'A', b = 'D';
    addEdge(G, a, b, 60);
    a = 'B', b = 'A';
    addEdge(G, a, b, 10);
    a = 'C', b = 'B';
    addEdge(G, a, b, 20);
    a = 'C', b = 'D';
    addEdge(G, a, b, 32);
    a = 'E', b = 'A';
    addEdge(G, a, b, 7);

    // Mencetak graph setelah menambahkan edge
    cout << "Graph setelah ditambahkan edge:" << endl;
    printGraph(G);

    // Mencetak ukuran jumlah sisi (edges) yang terhubung ke suatu simpul (vertex)
    cout << "Degree (jumlah sisi) dari simpul " << b << ":" << endl;
    cout << "Derajat Masuk: " << inDegree(G, b) << endl;
    cout << "Derajat Keluar: " << outDegree(G, b) << endl;
    cout << "Total Derajat: " << degree(G, b) << endl;
    return 0;
}