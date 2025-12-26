#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include <iostream>
#include <cstring> 

using namespace std;

struct history{
    string title;
    string url;
    string timestamp;
    int visitcount;
};

typedef history infotype;
typedef struct elmList *address;
struct elmList{
    infotype info;
    address next;
    address prev;
};
struct List{
    address first;
    address last;
};

void createList(List &L);
address createElemen(infotype dataBaru);
void insertLast(List &L, address P);
void insertAfter(List &L, address Prec, address P);
void deleteFirst(List &L);
void deleteLast(List &L, address P);
void deleteAfter(address &Prec, address P);
void printList(List L);

//Bagian 2 - Jurnal
void insertFirst(List &L, address P);
void insertAscending(List &L, infotype dataBaru);
bool findElemen(List L, string X);
int moreThanOnce(List L);


#endif // LIST_H_INCLUDED