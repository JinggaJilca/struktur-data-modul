#include <iostream>
#include "stack_character.h"
using namespace std;

void createStack(stack &S){
    S.top = -1; //Set ke nilai index -1 yang artinya kosong

}

bool isEmpty(stack S){
    if (S.top == -1){
        return true;
    }else{
        return false;
    }
}

bool isFull(stack S){
    if (S.top == maxStack){
        return true;
    }else{
        return false;
    }
}

void push(stack &S, infotype xpush){
    if (!isFull(S)){ //Jika stack tidak penuh 
        S.top = S.top + 1; //Menambahkan nilai top
        S.info[S.top] = xpush; //Memasukkan nilai ke info top yang terbaru
    }else{
        cout << "Stack Penuh" << endl;
    }
}

void pop(stack &S, infotype &xpop){
    if (!isEmpty(S)){
        xpop = S.info[S.top]; //Mengambil info top paling atas
        S.top = S.top - 1; //Mengurangi nilai top setelahnya
    }else{
        cout << "Stack Kosong" << endl;
    }
}

void printInfo(stack S){
    if (!isEmpty(S)){
        for (int i = S.top; i >= 0; i--){ //Perulangan akan dijalankan dari paling atas (top)
            cout << S.info[i] << " " ;
        }
    }else{
        cout << "Stack Kosong" << endl;
    }
}


void ascending(stack &S) {
    stack temp; //Membuat stack baru temp
    createStack(temp);
    infotype x; //Variabel untuk menampung 

    while (!isEmpty(S)) { //Jika stack S tidak kosong maka..
        pop(S, x); //Mengambil info top paling atas ke variabel x
        infotype y; //Membuat variabel penampung y
        while (!isEmpty(temp) && temp.info[temp.top] > x) { //Jika stack temp tidak kosong dan temp paling atas melebihi top pada S
            pop(temp, y); //Mengambil nilai paling atas temp
            push(S, y); //Memasukkan nilai y ke dalam stack S
        }
        push(temp, x); //Memasukkan nilai x ke temp
    }
    S = temp; //Mengubah stack S menjadi stack temp
}


void descending(stack &S){
    stack temp;
    createStack(temp);
    infotype x, y;

    while(!isEmpty(S)){
        pop(S, x); // Mengambil elemen teratas S

        // pindahkan dari temp ke S selama top(temp) < x
        while(!isEmpty(temp) && temp.info[temp.top] < x){
            pop(temp, y);
            push(S, y);
        }

        // Meletakkan x pada posisi yang benar di temp
        push(temp, x);
    }
    S = temp;
}

void stringToStack(stack &S, const string &str){
    for ( int i = 0; i <= str.length(); i++){ //Menjalankan perulangan dari 0 hingga panjang dari string
        if(isFull(S)){ //Jika stack penuh maka akan menampilkan pesan
            cout << "Stack penuh" << endl;
            break;
        }
        push(S,str[i]); //Memasukkan nilai string yang diakses dengan index ke dalam stack S
    }

}

void reverseStack(stack &S){
    stack temp;
    infotype x;
    createStack(temp);

    while(!isEmpty(S)){ //Melakukan perulangan hingga stack kosong
        pop(S, x); //Mengambil nilai paling atas
        push(temp, x); //Memasukkannya ke dalam stack temp
    }
    S = temp; //Menjadikan stack S menjadi temp
}


