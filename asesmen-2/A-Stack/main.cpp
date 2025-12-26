#include "matkul.cpp"
#include <iostream>
using namespace std;

int main(){
    QueueMK daftarMK;
    daftarMK.first = daftarMK.last = -1;

    Matkul m1 = {"CS523", "Network Science", 1, 2018, 'B'};
    Matkul m2 = {"CS512", "Metodologi Penelitian", 1, 2018, 'A'};
    Matkul m3 = {"CS521", "Komputasi Sosial", 2, 2017, 'B'};
    Matkul m4 = {"CS522", "Web Semantik", 2, 2017, 'C'};
    Matkul m5 = {"CS521", "Komputasi Sosial", 1, 2017, 'E'};
    Matkul m6 = {"CS512", "Metodologi Penelitian", 1, 2017, 'D'};
    Matkul m7 = {"CS511", "Analisa Algoritma", 1, 2017, 'B'};

    enqueue(daftarMK, m1);
    enqueue(daftarMK, m2);
    enqueue(daftarMK, m3);
    enqueue(daftarMK, m4);
    enqueue(daftarMK, m5);
    enqueue(daftarMK, m6);
    enqueue(daftarMK, m7);

    Stack1 histori;
    buatHistoryNIlai(daftarMK, histori);

    cout << "\n=== History Nilai ===\n";
    printIsi(histori);

    Stack2 transkrip;
    buatTranskrip(histori, transkrip);

    cout << "\n=== Transkrip Akhir ===\n";
    printStack2(transkrip);

    return 0;
}