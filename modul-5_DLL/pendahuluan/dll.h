#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include <iostream>
#include <cstring> 

using namespace std;

struct lagu {
    string namaBand;
    string judul;
};

typedef lagu infotype;
typedef struct elmlist *address;

struct elmlist {
    infotype info;
    address next;
    address prev;
};

struct list {
    address first;
    address last;
};

//ADT Fungsi
bool isEmpty(list L);
void dealokasi(address P);
void createList(list &L);
address createNewElmt(lagu l);
void insertFirst(list &L, address P);
void insertAfter(list &l, address Prec, address P);
void insertLast(list &l, address P);
void deleteFirst(list &L, address &P);
void deleteAfter(list &L, address Prec, address &P);
void deleteLast(list &L, address P);
void printForward(list L);
void printBackward(list L);
void concatInsertLast(list &L, infotype x);
list concat(list l1, list l2, list &listBaru);
address findLagu(string judul, list &L);
void removeLagu(string judul, list &L);

#endif // LIST_H_INCLUDED