#ifndef QUEUE_ASESMEN
#define QUEUE_ASESMEN
#include <string>
using namespace std;

struct proses{
    string id;
    int jumlah_task;
};
typedef struct Elmt *address;

struct Elmt{
    proses info;
    address next;
};

struct Queue{
    address head;
    address tail;
};


void enQueue(Queue &Q, string ID, int task);
void deQueue(Queue &Q, string &ID, int &task);
void ProsesAntrian(Queue &Q);

void createQueue(Queue &Q);
bool isEmpty(Queue Q);

void printQueue(Queue Q);
#endif