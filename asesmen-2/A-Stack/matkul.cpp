#include "adt-matkul.hpp"
#include <iostream>
using namespace std;

void createStack(Stack1 &S){
    S.top = -1;
}

bool isFull(Stack1 S){
    return (S.top >= NMax1 - 1);
}

bool isEmpty(Stack1 S){
    return (S.top == -1);
}

void printIsi(Stack1 S){
    if (isEmpty(S)){
        cout << "Stack Kosong" << endl;
        return;
    }
    for (int i = S.top; i >= 0; --i){
        cout << S.tab[i].courseID << ", "
             << S.tab[i].courseName << ", "
             << S.tab[i].semester << ", "
             << S.tab[i].year << ", "
             << S.tab[i].mark << "\n";
    }
}

void push1(Stack1 &S, string kode, string nama, int semester, int tahun, char nilai){
    if (isFull(S)){
        cout << "Stack Penuh! \n";
        return;
    }
    S.top = S.top + 1;
    S.tab[S.top].courseID = kode;
    S.tab[S.top].courseName = nama;
    S.tab[S.top].semester = semester;
    S.tab[S.top].year = tahun;
    S.tab[S.top].mark = nilai;
}
bool isEmptyQueue(QueueMK Q){
    return (Q.first == -1 && Q.last == -1);
}

void dequeue(QueueMK &Q, Matkul &M){
    if(isEmptyQueue(Q)){
        cout << "Queue kosong!\n";
        return;
    }
    M = Q.data[Q.first];
    if(Q.first == Q.last){
        Q.first = -1;
        Q.last = -1;
    }
    else {
        Q.first++;
    }
}

void enqueue(QueueMK &Q, Matkul M) {
    if (Q.last == NMax1 - 1) {
        cout << "Queue penuh!\n";
        return;
    }
    if (Q.first == -1)
        Q.first = 0;

    Q.last++;
    Q.data[Q.last] = M;
}


void buatHistoryNIlai(QueueMK &daftarMK, Stack1 &histori){
    createStack(histori);

    Matkul MK;

    while(!isEmptyQueue(daftarMK)){
        dequeue(daftarMK, MK); 
        push1(histori, MK.courseID, MK.courseName, MK.semester, MK.year, MK.mark);
    }
}


void pop(Stack1 &histori, elmStack1 &nilai){
    if(!isEmpty(histori)){
        nilai = histori.tab[histori.top];
        histori.top--;
    }
    else{
        cout << "Stack Kosong\n";
    }
}

void push2(Stack2 &nilaiAkhir, string courseID, string courseName, char mark){
    if(nilaiAkhir.top >= NMax2 - 1){
        cout << "Stack Penuh\n";
        return;
    }
    nilaiAkhir.top++;
    nilaiAkhir.tab[nilaiAkhir.top].courseID = courseID;
    nilaiAkhir.tab[nilaiAkhir.top].courseName = courseName;
    nilaiAkhir.tab[nilaiAkhir.top].mark = mark;
}

void buatTranskrip(Stack1 &histori, Stack2 &transkrip){
    transkrip.top = -1;

    while(!isEmpty(histori)){
        elmStack1 MK = histori.tab[histori.top];
        histori.top--;

        if(MK.mark == 'D' || MK.mark == 'E'){
            continue;
        }

        bool cekIsi = false;
        for(int i = 0; i <= transkrip.top; i++){
            if(transkrip.tab[i].courseID == MK.courseID){
                cekIsi = true;
                break;
            }
        }
        if(!cekIsi){
            push2(transkrip, MK.courseID, MK.courseName, MK.mark);
        }
    }
}

void printStack2(Stack2 S) {
    if (S.top == -1) {
        cout << "Transkrip kosong\n";
        return;
    }
    for (int i = S.top; i >= 0; i--) {
        cout << S.tab[i].courseID << ", "
             << S.tab[i].courseName << ", "
             << S.tab[i].mark << "\n";
    }
}