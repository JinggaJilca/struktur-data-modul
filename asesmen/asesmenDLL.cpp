#include "asesmenDLL.h"
#include <iostream>
#include <limits>
using namespace std;
bool isEmpty(list L){
    return (L.first == nullptr);
}

address newElement(infotype data){
    address p = new elmList;
    p->info.id = data.id;
    p->info.nama = data.nama;
    p->info.usia = data.usia;
    p->info.jenisKelamin= data.jenisKelamin;
    p->info.alamat = data.alamat;
    p->info.paketUmroh = data.paketUmroh;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void createNewList(list &L){
    L.first = nullptr;
    L.last = nullptr;
}


void insertFirst(list &L, address P){
    if(isEmpty(L)){
        L.first = P;
        L.last = P;
    }else{
        P->next = L.first;
        L.first->prev = P;
        L.first = P;
    }
}

void insertAfter(list &L, infotype X, address P){
    if(P != nullptr && !isEmpty(L)){
        address Q = L.first;
        while(Q != nullptr){
            if(Q->info.id == X.id){
                P->next = Q->next;
                P->prev = Q;
                if(Q->next != nullptr){
                    Q->next->prev = P;
                }else{
                    L.last = P;
                }
                Q->next=P;
            }
            Q = Q->next;
        }
    }
}

void insertLast(list &L, address P){
    if(isEmpty(L)){
        L.first = P;
        L.last = P;
    }else{
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }
}


void deleteFirst(list &L, address P){
    if(!isEmpty(L)){ //Kalau list gak kosong
        P = L.first; //P jadiin first
        if(L.first == L.last){ //Kalau first == last sama
            L.first = nullptr; //kosongkan!!
            L.last = nullptr;
        }else{
            L.first = P->next;
            L.first->prev = nullptr;
        }
        P->next = nullptr;
    }
}


void deleteLast(list &L){
    address P;
    P = L.last;
    if(L.first == L.last){
        L.first = nullptr;
        L.last = nullptr;
    }else{
        L.last = P->prev;
        L.last->next = nullptr;
    }
    P->prev = nullptr;

}

void tambahDataTerurut(list &L, address P){
    if(isEmpty(L)){
        L.first = P;
        L.last = P;
    }else{
        if(P->info.usia < L.first->info.usia){
            insertFirst(L, P);
        }else if(P->info.usia >=L.last->info.usia){
            insertLast(L, P);
        }else{
            address Q = L.first->next;
            while(Q != nullptr && Q->info.usia < P->info.usia){
                Q = Q->next;
            }
            P->next = Q;
            P->prev = Q->prev;
            Q->prev->next = P;
            Q->prev = P;
        }
    }
}

int length(list L){
    address P = L.first;
    int i = 0;
    while(P != nullptr){
        i++;
        P = P->next;
    }
    return i;
}

address findElement(list L, infotype X){
    address P = L.first;
    while(P != nullptr && P->info.nama != X.nama){
        P = P->next;
    }
    return P;
}

void printList(list L){
    address P = L.first;
    int i = 1;
    while (P != nullptr){
        cout << "\n==== CETAK JAMAAH UMROH Ke- " << i << "\n";
        cout << "ID             : " << P->info.id << "\n";
        cout << "Nama           : " << P->info.nama << "\n";
        cout << "Usia           : " << P->info.usia << "\n";
        cout << "Jenis Kelamin  : " << P->info.jenisKelamin << "\n";
        cout << "Alamat         : " << P->info.alamat << "\n";
        cout << "Paket Umroh    : " << P->info.paketUmroh << "\n\n";
        i++;
        P = P->next;
    }
}

address getInputJamaah(){
    infotype X;
    cout << "ID             : "; 
    cin >> X.id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Nama           : " ; 
    getline(cin, X.nama);

    cout << "Usia           : " ; 
    cin >> X.usia;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Jenis Kelamin  : " ; 
    getline(cin, X.jenisKelamin);

    cout << "Alamat         : " ; 
    getline(cin, X.alamat);

    cout << "Paket Umroh    : " ; 
    getline(cin, X.paketUmroh);

    return newElement(X);
}

void tambahDataUrutUsia(list &L){
    int n;
    cout << "Banyak data N : "; cin >> n;

    for (int i = 0; i < n; i++){
        cout << "\nMasukkan Data Jamaah ke - " << i+1 << "\n";
        address P = getInputJamaah();
        if(P != nullptr){
            tambahDataTerurut(L, P);
        }
    }
}

void countJamaah(list L){
    address P = L.first;
    int counter = 0;

    while(P != nullptr){
        if(P->info.usia > 60){
            counter++;
        }
        P = P->next;
    }
    cout << "Jumlah Jamaah Diatas 60th : " << counter << "\n";
}


//DUMMY
void populateDummy(list &L){
    infotype X;

    X.id = 101; X.nama = "Ali";   
    X.usia = 25; 
    X.jenisKelamin = "L"; 
    X.alamat = "Jakarta";      
    X.paketUmroh = "Reguler";
    tambahDataTerurut(L, newElement(X));

    X.id = 102; X.nama = "Budi";
    X.usia = 72; X.jenisKelamin = "L";
    X.alamat = "Bandung";
    X.paketUmroh = "VIP";
    tambahDataTerurut(L, newElement(X));

    X.id = 103; X.nama = "Citra"; 
    X.usia = 40; 
    X.jenisKelamin = "P"; 
    X.alamat = "Surabaya";     
    X.paketUmroh = "Reguler";
    tambahDataTerurut(L, newElement(X));

    X.id = 104; X.nama = "Dewi";  
    X.usia = 18; 
    X.jenisKelamin = "P"; 
    X.alamat = "Medan";         
    X.paketUmroh = "Ekonomi";
    tambahDataTerurut(L, newElement(X));

    X.id = 105; X.nama = "Eko";  
    X.usia = 65; X.jenisKelamin = "L"; 
    X.alamat = "Semarang";     
    X.paketUmroh = "VIP";
    tambahDataTerurut(L, newElement(X));

    X.id = 106; X.nama = "Fajar"; 
    X.usia = 33; 
    X.jenisKelamin = "L"; 
    X.alamat = "Yogyakarta";   
    X.paketUmroh = "Reguler";
    tambahDataTerurut(L, newElement(X));

    X.id = 107; X.nama = "Gina";  
    X.usia = 80; X.jenisKelamin = "P"; 
    X.alamat = "Bali";          
    X.paketUmroh = "VIP";
    tambahDataTerurut(L, newElement(X));

    X.id = 108; 
    X.nama = "Hadi";  
    X.usia = 50; 
    X.jenisKelamin = "L"; 
    X.alamat = "Malang";        
    X.paketUmroh = "Reguler";
    tambahDataTerurut(L, newElement(X));
}

void hapusFirstLast(list &L){
    int n;
    cout << "Banyak hapus data N : "; cin >> n;
    address P = L.first;
    for (int i = 0; i < n; i++){
        deleteFirst(L, P);
        deleteLast(L);
    }
}

