#include "task.cpp"
#include <iostream>
using namespace std;

int main(){
    Queue Q;
    createQueue(Q);

    enQueue(Q,"001",5);
    enQueue(Q,"002", 10);
    enQueue(Q,"003", 3);
    enQueue(Q,"004", 7);

    ProsesAntrian(Q);
    return 0;
}
