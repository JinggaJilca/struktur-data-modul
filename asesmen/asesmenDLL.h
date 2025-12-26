#ifndef ASESMEN_DLL
#define ASESMEN_DLL
#include <iostream>
using namespace std;

struct jamaah{
    int id;
    string nama;
    int usia;
    string jenisKelamin;
    string alamat;
    string paketUmroh;
};
typedef jamaah infotype;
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
address newElement(infotype data);
void createNewList(list &L);
void insertFirst(list &L, address P);
void insertAfter(list &L, infotype X, address P);
void deleteLast(list &L);
void deleteFirst(list &L, address P);
address findElement(list L, infotype X);
void tambahDataTerurut(list &L, address P);
void printList(list L);

//SUBPROGRAM TAMBAHAN
address getInputJamaah();
void tambahDataUrutUsia(list &L);

void hapusFirstLast(list &L);
#endif