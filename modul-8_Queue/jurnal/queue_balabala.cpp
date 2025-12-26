#include "queue_balabala.h"
using namespace std;
#define Nil nullptr

void createQueue(Queue &Q){
    Q.head = Nil;
    Q.tail = Nil;
}

bool isEmpty(Queue Q){
    return(Q.head == Nil);
}

Address createElemQueue(int v){
    Address P = new ElemQ;
    if (P != Nil){
        P->info.pieces = v;
        P->info.qTimes = 0;
        P->next = Nil;
    }
    return P;
}

void enqueue(Queue &Q, Address P){
   if (P == Nil) return;
   P->next = Nil;               // pastikan next di-reset
   if (isEmpty(Q)){
    Q.head = P;
    Q.tail = P;
   }else{
    Q.tail->next = P;
    Q.tail = P;
   }
}

void dequeue(Queue &Q, Address &P){
    if (!isEmpty(Q)){
       P = Q.head;
       Q.head = Q.head->next;
       if (Q.head == Nil) Q.tail = Nil; // update tail jika menjadi kosong
       P->next = Nil;
    }else{
        P = Nil;
        cout << " Semua pembeli telah terlayani\n";
    }
}

Address front(Queue Q){
    return Q.head;
}

Address back(Queue Q){
    return Q.tail;
}

int size(Queue Q){
    int i = 0;
    Address P = Q.head;
    while (P != Nil){
        i++;
        P = P->next;
    }
    return i;
}

void printInfo(Queue Q){
    Address P = Q.head;
    int i = 1;
    while(P != Nil){
        cout << "Queue ke-" << i << " : " << "Pieces : " << P->info.pieces << " | qTimes :" << P->info.qTimes << endl;
        P = P->next;
        i++;
    }
}

void transaksi(Queue &Q){
    const int harga = 1000;
    while(!isEmpty(Q)){
        Address pembeli;
        dequeue(Q, pembeli);
        if (pembeli == Nil) break;

        if (pembeli->info.pieces <= 5){
            cout << "Total yang harus dibayar Rp " << pembeli->info.pieces * harga
                 << " - Terima kasih dan ditunggu kedatangannya kembali\n";
        } else {
            pembeli->info.pieces -= 5;
            pembeli->info.qTimes += 1;
            cout << "Total yang harus dibayar Rp " << 5 * harga
                 << " - silakan ambil posisi paling belakang dan antre kembali\n";
            enqueue(Q, pembeli);
        }
        // cout << "==== STATUS ANTRIAN ====\n";
        // printInfo(Q);
        // cout << "\n\n";
    }
}
