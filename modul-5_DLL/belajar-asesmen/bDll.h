#ifndef BELAJAR_DLL
#define BELAJAR_DLL
#include <iostream>
using namespace std;
struct lagu{
    string penyanyi;
    string judul;
};
typedef lagu infotype;
typedef struct elmList *address;
struct elmList{
    infotype info;
    address prev;
    address next;
};
struct list{
    address first;
    address last;
};

bool isEmpty(list L);
void createNewElmt(infotype X, address P);
void createList(list &L);
void insertFirst(list &L, address P);
void insertAfter(list &L,address Prec, address P);
void insertLast(list &L, address P);
void deleteFirst(list &L, address P);
void deleteAfter(list &L, address P);
void deleteLast(list &L);
#endif