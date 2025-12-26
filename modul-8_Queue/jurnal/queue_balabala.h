#ifndef QUEUE_BALABALA_H
#define QUEUE_BALABALA_H
#include <iostream>

#define Nil nullptr
using namespace std;

//ADT 
typedef struct ElemQ *Address;
struct infotype{
    int pieces;
    int qTimes;
};
struct ElemQ{
    infotype info;
    Address next;
};
struct Queue{
    Address head, tail;
};

void createQueue(Queue &Q);

bool isEmpty(Queue Q);

Address createElemQueue(int v);

void enqueue(Queue &Q, Address P);

void dequeue(Queue &Q, Address &P);

Address front(Queue Q);

Address back(Queue Q);

int size(Queue Q);

void printInfo(Queue Q);

void transaksi(Queue &Q);

#endif // QUEUE_BALABALA_H
