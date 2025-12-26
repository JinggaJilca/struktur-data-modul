#ifndef STACK_MATKUL_INCLUDED
#define STACK_MATKUL_INCLUDED

#include <cstring>
#include <iostream>
using namespace std;

const int NMax1 = 21;
const int NMax2 = 7;

struct elmStack1 {
    string courseID;
    string courseName;
    int semester;
    int year;
    char mark;
};

struct Stack1 {
    elmStack1 tab[NMax1];
    int top;
};

struct elmStack2 {
    string courseID;
    string courseName;
    char mark;
};

struct Stack2 {
    elmStack2 tab[NMax2];
    int top;
};

struct Matkul {
    string courseID;
    string courseName;
    int semester;
    int year;
    char mark;
};

struct QueueMK {
    int first;
    int last;
    Matkul data[NMax1];
};

//===== Daftar Fungsi dan Prosedur
void createStack(Stack1 &S);
bool isEmpty(Stack1 S);
bool isFull(Stack1 S);
void printIsi(Stack1 S);
void push1(Stack1 &S, string kode, string nama, int semester, int tahun, char nilai);

bool isEmptyQueue(QueueMK Q);
void dequeue(QueueMK &Q, Matkul &M);
void enqueue(QueueMK &Q, Matkul M);

void pop(Stack1 &histori, Matkul &nilai);

void buatHistoryNilai(QueueMK &daftarMK, Stack1 &histori);

void push2(Stack2 &nilaiAkhir, string courseID, string courseName, char mark);

void buatTranskrip(Stack1 &histori, Stack2 &transkrip);
void printStack2(Stack2 transkrip);
#endif
