#include "adt-task.hpp"
#include <iostream>
using namespace std;

void createQueue(Queue &Q){
    Q.head = NULL;
    Q.tail = NULL;
}

bool isEmpty(Queue Q){
    return(Q.head == NULL);
}

void enQueue(Queue &Q, string ID, int task){ 
    
    //Menambahkan antrian
    address P = new Elmt;
    P->info.id = ID;
    P->info.jumlah_task = task;
    P->next = NULL;

    if(isEmpty(Q)){
        Q.head = P;
        Q.tail = P;
    }else{
        Q.tail->next = P;
        Q.tail = P;
    }

}
void deQueue(Queue &Q, string &ID, int &task){
    if(isEmpty(Q)){
        cout << "Queue Kosong\n";
        return;
    }
    address P = Q.head;
    ID = P->info.id;
    task = P->info.jumlah_task;

    Q.head = P->next;

    if(Q.head == NULL){
        Q.tail = NULL;
    }
    delete P;
}

void ProsesAntrian(Queue &Q){
    while(!isEmpty(Q)){
        int task;
        string ID;
        deQueue(Q,ID,task);
        if(task > 5){
            enQueue(Q, ID, task-5);
        }
    printQueue(Q);
    }
}

void printQueue(Queue Q){
    address P = Q.head;
    int i = 1;
    while(P != NULL){
        cout << "Queue ke- " << i << ", ID: " << P->info.id << ", Task: " << P->info.jumlah_task << "\n";
        P = P->next;
        i++;
    }
}