#include <iostream>
using namespace std;

typedef char infotype;
struct stack {
    infotype info[15];
    int Top;
};


//Create Stack
void createStack(stack &S){
    S.Top = -1;
}

//is Empty
bool isEmpty(stack S){
    return (S.Top == -1);
}

//is Full
bool isFull(stack S){
    return (S.Top == 14);
}

//Push
void push(stack &S, infotype x){
    if(!isFull(S)){
        S.Top = S.Top + 1;
        S.info[S.Top] = x;
    }else{
        cout << "Stack Penuh\n";
    }
}

//Pop
int pop(stack &S){
    infotype x = S.info[S.Top];
    S.Top = S.Top - 1;
    return x;
}

//Print Info
void printInfo(stack S){
    int i;
    for (i = S.Top ; i >= 0; i--){
        cout << S.info[i] << " ";
    }
    cout << endl;
}

//MAIN PROGRAM
int main(){
    stack data1;
    stack data2;
    createStack(data1);
    createStack(data2);

    //Contoh 1 IFLABJAYA
    push(data1, 'A');
    push(data1, 'Y');
    push(data1, 'A');
    push(data1, 'J');
    push(data1, 'B');
    push(data1, 'A');
    push(data1, 'L');
    push(data1, 'F');
    push(data1, 'I');
    cout << "===== PUSH =====\n";
    printInfo(data1);


    pop(data1);
    pop(data1);
    pop(data1);
    pop(data1);
    pop(data1);
    cout << "===== SETELAH POP =====\n";
    printInfo(data1);

    //Contoh 2 HALOBANDUNG
    push(data2, 'G');
    push(data2, 'N');
    push(data2, 'U');
    push(data2, 'D');
    push(data2, 'N');
    push(data2, 'A');
    push(data2, 'B');
    push(data2, 'O');
    push(data2, 'L');
    push(data2, 'A');
    push(data2, 'H');
    cout << "===== PUSH =====\n";
    printInfo(data2);


    pop(data2);
    pop(data2);
    pop(data2);
    pop(data2);
    cout << "===== SETELAH POP =====\n";
    printInfo(data2);
}
