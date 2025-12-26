#include <iostream>
using namespace std;

typedef char infotype;

struct Node {
    infotype info;
    Node* next;
};

struct Stack {
    Node* top;
};

// Create Stack
void createStack(Stack &S) {
    S.top = nullptr;
}

// isEmpty
bool isEmpty(Stack S) {
    return (S.top == nullptr);
}

// Push
void push(Stack &S, infotype x) {
    Node* newNode = new Node;
    newNode->info = x;
    newNode->next = S.top;
    S.top = newNode;
}

// Pop
infotype pop(Stack &S) {
    if (!isEmpty(S)) {
        Node* temp = S.top;
        infotype x = temp->info;
        S.top = S.top->next;
        delete temp;
        return x;
    } else {
        cout << "Stack kosong!\n";
        return '\0';
    }
}

// Print Info
void printInfo(Stack S) {
    Node* p = S.top;
    while (p != nullptr) {
        cout << p->info << " ";
        p = p->next;
    }
    cout << endl;
}
//MAIN PROGRAM
int main(){
    Stack data1;
    Stack data2;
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
