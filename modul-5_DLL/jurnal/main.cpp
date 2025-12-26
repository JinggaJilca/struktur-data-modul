#include <iostream>
#include "dll.cpp"

using namespace std;
int main(){
    List L;
    infotype H;
    address Elm;

    createList(L);
    printList(L);

    //Input ke-1
    H.title = "example";
    H.url = "https://www.exsample.com";
    H.timestamp = "2024-10-18/10:00:00";
    H.visitcount = 1;
    Elm = createElemen(H);
    insertAscending(L, Elm);
    printList(L);

    //Input ke-2
    H.title = "GitHub";
    H.url = "https://www.github.com";
    H.timestamp = "2024-10-18/10:19:53";
    H.visitcount = 17;
    Elm = createElemen(H);
    insertAscending(L, Elm);
    printList(L);

    //Input ke-3
    H.title = "OpenAI";
    H.url = "https://www.openai.com";
    H.timestamp = "2024-10-18/10:15:00";
    H.visitcount = 9;
    Elm = createElemen(H);
    insertAscending(L, Elm);
    printList(L);

    cout << findElemen(L, "OpenAI") << endl;
    cout << moreThanOnce(L) << endl;

}
    //BAGIAN I
    /*
    List L;
    infotype H;
    address Elm;

    createList(L);
    printList(L);

    //Input ke-1
    // cin >> H.title >> H.url >> H.timestamp >> H.visitcount;
    H.title = "example";
    H.url = "https://www.exsample.com";
    H.timestamp = "2024-10-18/10:00:00";
    H.visitcount = 1;
    Elm = createElemen(H);
    insertLast(L, Elm);
    printList(L);
    
    //Input ke-2
    // cin >> H.title >> H.url >> H.timestamp >> H.visitcount;
    H.title = "OpenAI";
    H.url = "https://www.openai.com";
    H.timestamp = "2024-10-18/10:15:00";
    H.visitcount = 9;
    Elm = createElemen(H);
    insertLast(L, Elm);
    printList(L);
    
    //Input ke-3
    // cin >> H.title >> H.url >> H.timestamp >> H.visitcount;
    H.title = "GitHub";
    H.url = "https://www.github.com";
    H.timestamp = "2024-10-18/10:19:53";
    H.visitcount = 17;
    Elm = createElemen(H);
    insertLast(L, Elm);
    printList(L);

    // deleteFirst(L, Elm);
    cout << "===== DELETE FIRST =====" << endl;
    printList(L);

    // deleteLast(L, Elm);
    cout << "===== DELETE LAST 1 =====" << endl;
    printList(L);

    // deleteLast(L, Elm);
    cout << "===== DELETE LAST 2 =====" << endl;
    printList(L);

    cout << "===== FIND ELEMEN =====" << endl;
    cout << findElemen(L, "OpenAI") << endl;

    cout << "===== MORE THAN ONCE =====" << endl;
    cout << moreThanOnce(L) << endl;
    
    */

