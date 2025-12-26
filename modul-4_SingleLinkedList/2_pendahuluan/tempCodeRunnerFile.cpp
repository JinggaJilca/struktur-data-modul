#include <iostream> 
#include "list.h"

using namespace std;

int main() {
    list L;
    
    // 1. Create List
    createList(L);
    cout << "List berhasil diinisialisasi." << endl;

    // 2. Angka pertama input
    int angkaPertama;
    cout << "Masukkan angka pertama: ";
    cin >> angkaPertama;
    bilangan bil1 = {angkaPertama};

    // 3. Allokasi ke Node
    address pBil1 = alokasi(bil1);

    //4. Insert First
    insertFirst(L, pBil1);

    //5. Tampilkan isi
    printInfo(L);

    //6. Panggil sintaks 
    int angkaKedua;
    cout << "Masukkan angka kedua: ";
    cin >> angkaKedua;
    bilangan bil2 = {angkaKedua};
    address pBil2 = alokasi(bil2);
    insertFirst(L, pBil2);
    printInfo(L);

    //7. Panggil sintaks
    int angkaKetiga;
    cout << "Masukkan angka kedua: ";
    cin >> angkaKetiga;
    bilangan bil3 = {angkaKetiga};
    address pbil3 = alokasi(bil3);
    insertFirst(L, pbil3);
    printInfo(L);

    return 0;
}