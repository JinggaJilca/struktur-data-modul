#include "bDll.h"
#include <iostream>
using namespace std;

bool isEmpty(list L){
    return (L.first == nullptr);
}

void createList(list &L){
    L.first = nullptr;
    L.last = nullptr;
}

address createNewElmt(infotype X){ //Membuat elemen baru, first = null dan prev = null
    address P;
    if(P != nullptr){
        P->info = X;
        P->next = nullptr;
        P->prev = nullptr;
    }
    return P;
}

void insertFirst(list &L, address P){
    if(isEmpty(L)){ //Jika List kosong, akan menjadi elemen pertama
        L.first = P;
        L.last = P;
    }else{
        P->next = L.first; //Sambung P ke depan
        L.first->prev = P; //Sebelum first berarti P
        L.first = P; //First pindah ke P
    }
}

void insertAfter(list &L,address Prec, address P){
    if(Prec != nullptr && P != nullptr){ //Kalau 2 address gak kosong
        P->next = Prec->next; //Setelah p adalah setelah prev
        P->prev = Prec; //Sebelum P adalah prec
        if(Prec->next != nullptr){ //Kalau Setelah prec gak kosong
            Prec->next->prev = P; //Sebelumnya adalah P
        }else{
            L.last = P; //Kalau kosong P jadi last
        }
        Prec->next = P; //Biar konsis hasilnya, setelah prec selalu P
    }
}

void insertLast(list &L, address P){
    if(isEmpty(L)){ //Kalau list kosong
        L.first = P; //P jadi first
        L.last = P; //P jadi last
    }else{
        L.last->next = P; //setelah last adalah P
        P->prev = L.last; //sebelum p adalah last
        L.last = P; //last pindah ke P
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

void deleteAfter(list &L,address Prec, address P){
    if(Prec != nullptr && Prec->next != nullptr){ //Kalau prec gak kosong dan setelahnya tidak kosong
        Prec->next = P; //Setelah prec adalah P
        Prec->next = P->next; //Setelah prec adalah setelah P
        if(P->next != nullptr){ //Kalau setelah P gak kosong
            P->next->prev = Prec; //Setelah P (prev-nya) adalah Prec
        }else{
            L.last = Prec; //akhirnya prec
        }
        P->next = nullptr; //KOSONGKAN P!!
        P->prev = nullptr;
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

