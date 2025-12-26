#include "queue_balabala.cpp"
using namespace std;

int main(){
    Queue Q;
    int v;
    createQueue(Q);

    v = 2;
    enqueue(Q, createElemQueue(v));

    v = 12;
    enqueue(Q, createElemQueue(v));

    v = 2;
    enqueue(Q, createElemQueue(v));

    printInfo(Q);

    cout << "==== KASIR BALA BALA ===== \n\n";
    transaksi(Q);

    return 0;
}
