#include <iostream>
#include "dll.cpp"
using namespace std;
int main(){
    list L1, L2, L3;
    createList(L1);
    createList(L2);
    createList(L3);
    address p;
    lagu lagu1, lagu2, lagu3, lagu4, lagu5, lagu6;

    // Data untuk L1
    lagu1.namaBand = "Foster The People";
    lagu1.judul = "Imagination";

    lagu2.namaBand = "The Corrs";
    lagu2.judul = "Radio";

    lagu3.namaBand = "Maroon 5";
    lagu3.judul = "Sugar";

    // Data untuk L2
    lagu4.namaBand = "NOAH";
    lagu4.judul = "Separuh Aku";

    lagu5.namaBand = "Naif";
    lagu5.judul = "Benci Untuk Mencinta";

    lagu6.namaBand = "Peterpan";
    lagu6.judul = "Ada Apa Denganmu";

    // Insert First -> Masukkan ke list L1
    insertFirst(L1, createNewElmt(lagu1));
    insertFirst(L1, createNewElmt(lagu2));
    insertFirst(L1, createNewElmt(lagu3));

    // Insert Last -> Masukkan ke list L2
    insertLast(L2, createNewElmt(lagu4));
    insertLast(L2, createNewElmt(lagu5));
    insertLast(L2, createNewElmt(lagu6));

    cout << "=== LIST 1 ===" << endl;
    printForward(L1);
    cout << endl;

    cout << "=== LIST 2 ===" << endl;
    printForward(L2);
    cout << endl;

    // CONCAT
    concat(L1, L2, L3);

    cout << "=== HASIL CONCAT (LIST 3) ===" << endl;
    printForward(L3);
    cout << endl;

    cout << "=== PRINT BACKWARD (LIST 3) ===" << endl;
    printBackward(L3);

    // DELETE
    cout << "=== DELETE LAST (LIST 3) ===" << endl;
    deleteLast(L3, p);
    printForward(L3);

    //FIND LAGU
    cout << endl;
    cout << "=== FIND LAGU L1, L3 (LIST 3) ===" << endl;
    cout <<"Alamat di L1: "<< findLagu("Imagination", L1) << endl;
    cout <<"Alamat di L3: " << findLagu("Imagination", L3) << endl;

    //REMOVE LAGU
    cout << endl;
        cout << "=== HAPUS LAGU Sugar (LIST 3) ===" << endl;
    cout << "ISI L3\n";
    printForward(L3);

    cout << endl;
    //Hapus Lagu dengan Judul "Sugar"
    removeLagu("Sugar", L3);
    printBackward(L3);
    
}