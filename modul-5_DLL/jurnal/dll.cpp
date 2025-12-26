#include <iostream>
#include "dll.h"

using namespace std;

//Create List
void createList(List &L){
    L.first = nullptr;
    L.last = nullptr;
}

//Create Element
address createElemen(infotype dataBaru){
    address P =  new elmList;
    P->info = dataBaru;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

//Insert Last
void insertLast(List &L, address P){
    if(L.first == nullptr){
        L.first = P;
        L.last = P;
    }else{
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }
}

//Insert After
void insertAfter(List &L, address Prec, address P){
    if(Prec != nullptr && P != nullptr){
        P->next = Prec->next;
        P->prev = Prec;
        if(Prec->next != nullptr){
            Prec->next->prev = P;
        }else{
            L.last = P;
        }
        Prec->next = P;
    }
}

//Delete First
void deleteFirst(List &L, address P){
    if (L.first != nullptr){
        P = L.first;
        if(L.first == L.last){
            L.first = nullptr;
            L.last = nullptr;
        }else{
            L.first = P->next;
            L.first->prev = nullptr;
            delete P;
        }
        P->next = nullptr;
    }
}

//Delete Last
void deleteLast(List &L, address P){
    if(L.first != nullptr){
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
}

//Delete After
void deleteAfter(List L, address &Prec, address P){
    if(Prec != nullptr && Prec->next != nullptr){
        P = Prec->next;
        Prec->next = P->next;
        if(P->next != nullptr){
            P->next->prev = Prec;
        }else{
            L.last = Prec;
        }
        P->next = nullptr;
        P->prev = nullptr;
    }
}

//Printlist
void printList(List L){
    address P = L.first;
    int i = 1;
    while(P != nullptr){
        cout << i << ". ";
        cout << "Title :" << P->info.title << endl;
        cout << "URL :" << P->info.url << endl;
        cout << "Timestamp :" << P->info.timestamp << endl;
        cout << "Visit Count :" << P->info.visitcount << endl;
        cout << endl;
        P = P->next;
        i++;
    }
}

//===== Bagian 2 - Jurnal =====

//Insert First
void insertFirst(List &L, address P){
    if(L.first == nullptr){
        L.first = P;
        L.last = P;
    }else{
        P->next = L.first;
        L.first->prev = P;
        L.first = P;
    }
}

//Insert Ascending
void insertAscending(List &L, address P) {
    // Jika list masih kosong
    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    }
    // Jika data baru lebih kecil dari data pertama → insert di depan
    else if (P->info.visitcount < L.first->info.visitcount) {
        insertFirst(L, P);
    }
    // Jika data baru lebih besar dari data terakhir → insert di belakang
    else if (P->info.visitcount >= L.last->info.visitcount) {
        insertLast(L,P);
    }
    // Jika data baru di tengah
    else {
        address Q = L.first;
        while (Q != nullptr && Q->info.visitcount < P->info.visitcount) {
            Q = Q->next;
        }
        // Sekarang Q menunjuk ke node dengan visitcount >= data baru
        // Sisipkan P sebelum Q
        insertAfter(L, Q->prev, P);
    }
}

//Find Elemen
bool findElemen(List L, string X){
    if(L.first != nullptr){
        address P = L.first;
        while(P != nullptr){
            if(P->info.title == X){
                return true;
            }
            P = P->next;
        }

    }
    return false;
}

//More Than Once
int moreThanOnce(List L){
    if (L.first != nullptr){
        int iterasi = 0;
        address P = L.first;
        while(P != nullptr){
            if(P->info.visitcount > 1){
                iterasi++;
            }
            P = P->next;
        }
        return iterasi;
    }
    return 0;
}
