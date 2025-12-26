#include <iostream> 
#include "list.h"

using namespace std;

int main() {
    list L;
    int input;
    address pMahasiswa;
    createList(L);

    //Menerima 10 input NIM
    cout << "Masukkan NIM perdigit!" << endl;
    for (int i = 0; i < 10; i++){
        cout << "Digit ke-" << i+1 << " : ";
        cin >> input;

        mahasiswa m = {input};
        pMahasiswa = alokasi(m);

        insertLast(L, pMahasiswa);
    
    };

    //Tampilkan isi
    printInfo(L);

    // Mencari isi list
    cout << searchInfo(L) << endl;

    //Delete After
    deleteAfter(L);

    //Mencetak setelah deleteAfter
    printInfo(L);


    return 0;
}


    
    // cout << "\n----------------------------------------" << endl;
    
    // 2. Insert First: Sisipkan Budi
    // insertFirst(L, pBil1); 
    // cout << "Sisip 'Budi' di Awal." << endl;
    
    // // 3. Insert Last: Sisipkan Citra
    // insertLast(L, pCitra);
    // cout << "Sisip 'Citra' di Akhir." << endl;

    // // 4. Insert First: Sisipkan Doni
    // insertFirst(L, pDoni); 
    // cout << "Sisip 'Doni' di Awal." << endl;


    // // 6. Tampilkan Hasil Akhir
    // cout << "\n--- Struktur List Akhir ---" << endl;
    // printInfo(L);
    
    // // 7. Cek Jumlah Elemen
    // cout << "Jumlah total elemen di list: " << nbList(L) << endl; 
    

// JAWABAN 1 - 7

// int main() {
//     list L;
    
//     // 1. Create List
//     createList(L);
//     cout << "List berhasil diinisialisasi." << endl;

//     // 2. Angka pertama input
//     int angkaPertama;
//     cout << "Masukkan angka pertama: ";
//     cin >> angkaPertama;
//     bilangan bil1 = {angkaPertama};

//     // 3. Allokasi ke Node
//     address pBil1 = alokasi(bil1);

//     //4. Insert First
//     insertFirst(L, pBil1);

//     //5. Tampilkan isi
//     printInfo(L);

//     //6. Panggil sintaks 
//     int angkaKedua;
//     cout << "Masukkan angka kedua: ";
//     cin >> angkaKedua;
//     bilangan bil2 = {angkaKedua};
//     address pBil2 = alokasi(bil2);
//     insertFirst(L, pBil2);
//     printInfo(L);

//     //7. Panggil sintaks
//     int angkaKetiga;
//     cout << "Masukkan angka kedua: ";
//     cin >> angkaKetiga;
//     bilangan bil3 = {angkaKetiga};
//     address pbil3 = alokasi(bil3);
//     insertFirst(L, pbil3);
//     printInfo(L);

//     return 0;
// }
