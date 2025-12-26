#include <iostream>
#include <cstring>
#include "dll.h"
using namespace std;


//Is Empty
bool isEmpty(list L) {
    return (L.first == nullptr);
}

//Dealokasi
void dealokasi(address P) {
    delete P;
}

void createList(list &L) {
    L.first = nullptr;
    L.last = nullptr;
}
//CreateNewElmt
address createNewElmt(lagu l) {
    address P = new elmlist;
    P->info = l;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}


//Insert First
void insertFirst(list &L, address P) {
    if (isEmpty(L)) {
        L.first = P;
        L.last = P;
    } else {
        P->next = L.first;
        L.first->prev = P;
        L.first = P;
    }
}

//Insert After
void insertAfter(list &l, address Prec, address P){
    if (Prec != nullptr && P != nullptr){
        P->next = Prec->next;
        P->prev = Prec;
        if(Prec->next != nullptr){
            Prec->next->prev = P;
        }else{
            l.last = P;
        }
        Prec->next = P;
    }
}

//Insert Last
void insertLast(list &l, address P){
    if(isEmpty(l)){
        l.first = P;
        l.last = P;
    }else{
        l.last->next = P;
        P->prev = l.last;
        l.last = P;
    }
}

//Delete First
void deleteFirst(list &L, address &P) {
    if (!isEmpty(L)) {
        P = L.first;
        if (L.first == L.last) {
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.first = P->next;
            L.first->prev = nullptr;
        }
        P->next = nullptr;
    }
}

//Delete After
void deleteAfter(list &L, address Prec, address &P) {
    if (Prec != nullptr && Prec->next != nullptr) {
        P = Prec->next;
        Prec->next = P->next;
        if (P->next != nullptr) {
            P->next->prev = Prec;
        } else {
            L.last = Prec;
        }
        P->next = nullptr;
        P->prev = nullptr;
    }
}

//Delete Last
void deleteLast(list &L, address P){
    if(!isEmpty(L)){
        P = L.last;
        if (L.last == L.first) {
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.last = P->prev;
            L.last->next = nullptr;
        }
        P->prev = nullptr;
    }

}



// Print
void printForward(list L) {
    address P = L.first;
    cout << "Isi list dari depan:\n";
    while (P != nullptr) {
        cout << P->info.namaBand << " : " << P->info.judul << endl;
        P = P->next;
    }
}
void printBackward(list L) {
    address P = L.last;
    cout << "Isi list dari blkg:\n";
    while (P != nullptr) {
        cout << P->info.namaBand << " : " << P->info.judul << endl;
        P = P->prev;
    }
}


// Concat
void concatInsertLast(list &L, infotype x) {
    address P = new elmlist;
    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;

    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }
}

list concat(list l1, list l2, list &listBaru){
    address p1 = l1.first;
    address p2 = l2.first;

    // Salin semua node dari L1
    while (p1 != nullptr) {
        concatInsertLast(listBaru, p1->info);
        p1 = p1->next;
    }

    // Salin semua node dari L2
    while (p2 != nullptr) {
        concatInsertLast(listBaru, p2->info);
        p2 = p2->next;
    }

    return listBaru;
}

//Find Lagu
address findLagu(string judul, list &L) {
    if (!isEmpty(L)) {
        address P = L.first;
        while (P != nullptr && P->info.judul != judul) {
            P = P->next;
        }
        return P;
    } else {
        return nullptr;
    }
}

//Remove Lagu
void removeLagu(string judul, list &L){
    if(isEmpty(L)){
        cout << "List Kosong\n";
        return;
    }

    address P = findLagu(judul, L);
    if(P == nullptr){
        cout << "Lagu tidak ditemukan\n";
        return;
    }

    //Jika alamat == elemen pertama
    if(P == L.first){
        if(L.first == L.last){
            L.first = nullptr;
            L.last = nullptr;
        }else{
            L.first = P->next;
            L.first->prev = nullptr;
        }
    }
    // kasus elemen terakhir (bukan pertama)
    else if (P == L.last) {
        L.last = P->prev;
        L.last->next = nullptr;
    }
    // kasus elemen tengah
    else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
    }

    // bersihkan dan dealokasi node
    P->next = nullptr;
    P->prev = nullptr;
    dealokasi(P);

    cout << "Lagu \"" << judul << "\" berhasil dihapus\n";
}
