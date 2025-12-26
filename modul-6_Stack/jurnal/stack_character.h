#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include <iostream>
#include <cstring> 

using namespace std;

const int maxStack = 10;
typedef char infotype;
struct stack{
    infotype info[maxStack];
    int top;
};

void createStack(stack &S);
bool isEmpty(stack S);
bool isFull(stack S);
void push(stack &S, infotype xpush);
void pop(stack &S, infotype &xpop);
void printInfo(stack S);

//Tambahan
void ascending(stack &S);
void descending(stack &S);
void stringToStack(stack &S, const string &str);
void reverseStack(stack &S);


#endif // LIST_H_INCLUDED