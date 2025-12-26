#include "flight.cpp"
#include <iostream>
#include <cstring>
using namespace std;

int main(){
    
    listJadwal L;
    int n;
    createListJadwal(L);

    string kode, jenis, tanggal, waktu, asal, tujuan;
    int kapasitas;

    //MINTA INPUTAN JADWAL PENERBANGAN SEBANYAK n KALI
    cout << "Masukkan banyak n : ";
    cin >> n;

    for (int i = 1; i <= n; i++){
        cout << "PENERBANGAN KE-" << i << "\n";
        cout << "Kode       : "; cin >> kode;
        cout << "Jenis      : "; cin >> jenis;
        cout << "Tanggal    : "; cin >> tanggal;
        cout << "Waktu      : "; cin >> waktu;
        cout << "Asal       : "; cin >> asal;
        cout << "Tujuan     : "; cin >> tujuan;
        cout << "Kapasitas  : "; cin >> kapasitas; 
        cin.ignore(); //Membersihkan input numerik
        cout << "\n";

        jadwalPenerbangan input = {kode, jenis, tanggal, waktu, asal, tujuan, kapasitas};
        insertLastJ(L, createElemenJadwal(input));
    };
    showJadwal(L);

    //DELETE JADWAL PENERBANGAN
    deleteFirstJ(L);

    cout << "=== JADWAL SETELAH DELETE FIRST === \n";
    showJadwal(L);

    //CARI JADWAL PENERBANGAN
    /*
    Dari    : Surabaya
    Tujuan  : Malang
    Tanggal : 9 Desember 2022
    */

    cout << "Cari Jadwal : " << searchJ(L, "Surabaya", "Malang", "9 Desember 2022");

    return 0;
}
