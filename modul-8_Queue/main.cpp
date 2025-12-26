#include <iostream>
#include "queue.cpp"
using namespace std;

int main(){

    queue Q;
    createQueue(Q);
    
    address p;
    p = alokasi(2);  
    enQueue(Q, p);
    p = alokasi(3);  
    enQueue(Q, p);
    p = alokasi(4);  
    enQueue(Q, p);
    p = alokasi(5);  
    enQueue(Q, p);
    p = alokasi(6);  
    enQueue(Q, p);
    p = alokasi(7);  
    enQueue(Q, p);
    p = alokasi(8);  
    enQueue(Q, p);
    p = alokasi(9);  
    enQueue(Q, p);
    p = alokasi(10); 
    enQueue(Q, p);
    p = alokasi(11); 
    enQueue(Q, p);

    printInfo(Q);


    //MODIFIKASI PROGRAM
    queue QGanjil, QGenap;
    createQueue(QGanjil);
    createQueue(QGenap);

    ganjilGenap(Q,QGanjil,QGenap);
    cout << "\nQUEUE GANJIL\n";
    printInfo(QGanjil);
    cout << "\nQUEUE GENAP\n";
    printInfo(QGenap);


    return 0;
}