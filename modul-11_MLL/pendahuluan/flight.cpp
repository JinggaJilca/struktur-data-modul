#include "flight.h"
#include <iostream>
#include <cstring>
using namespace std;

void createListJadwal(listJadwal &L){
    L.first = nullptr;
}

adrjadwalP createElemenJadwal(infotype X){
    adrjadwalP P = new elemenJadwal;
    if(P != nullptr){
        P->info = X;
        P->next = nullptr;
    }
    return P;
}

void insertLastJ(listJadwal &L, adrjadwalP P){
    //Cek jika node 
    if(P == nullptr) return;
    if(L.first == nullptr){
        L.first = P;
    }else{
        adrjadwalP Q;
        Q = L.first;
        //Loop sampai next dari Q tidak kosong
        while(Q->next != nullptr){
            Q = Q->next;
        }
        //Set setelah Q (node akhir) adalah P
        Q->next = P;
    }
    //Kosongkan setelah P karena paling akhir
    P->next = nullptr;

}

void showJadwal(listJadwal L){
    if(L.first == nullptr){
        cout << "List Kosong\n";
    }else{
        int i = 1;
        adrjadwalP P = L.first;
        while(P != nullptr){
            cout << "Pesawat ke - " << i << "\n";
            cout << "Kode       : " << P->info.kode << "\n"; 
            cout << "Jenis      : " << P->info.jenis << "\n"; 
            cout << "Tanggal    : " << P->info.tanggal << "\n"; 
            cout << "Waktu      : " << P->info.waktu << "\n"; 
            cout << "Kapasitas  : " << P->info.kapasitas << "\n"; 
            cout << "--- Asal : " << P->info.asal << " | Tujuan : " << P->info.tujuan << "\n"; 
            P = P->next;
            i++;
            cout << "\n";
        }
    }


}
void deleteFirstJ(listJadwal &L){
    if (L.first == nullptr) return;
    //Cek jika hanya ada 1 node
    if(L.first->next == nullptr){
        adrjadwalP P = L.first;
        L.first = nullptr;
        delete P;
    }
    //Mencari node paling akhir
    adrjadwalP P = L.first;
    while(P->next->next != nullptr){
        P = P->next;
    }
    adrjadwalP end = P->next;
    P->next = nullptr;
    delete end;



}
adrjadwalP searchJ(listJadwal L, string dari, string ke, string tanggal){
    adrjadwalP P = L.first;
    while(P != nullptr && (P->info.asal != dari && P->info.tanggal == tanggal)){
        P = P->next;
    }

    if(P == nullptr){
        cout << "Jadwal penerbangan tidak ditemukan\n";
    }
    return P;
}