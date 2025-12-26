#include <iostream>
#include "SLL.h"
using namespace std;
int main(){
    //Membuat list kosong
    list resell;
    address add_barang;
    createList(resell);

    //Minta input nama produk dari user sebanyak 5 kali. Setiap nama produk akan disimpan (insert) ke dalam satu elemen list. Setelah semua produk dimasukkan, tampilkan seluruh nama produk di list. Contoh tampilan (teks  bergaris bawah adalah input):

    int jumlah = 5; //Mendefinisikan banyak input dari user
    string namaProduk; //Membuat variabel namaProduk

    for (int i = 0; i < jumlah; i++){ //Menjalankan perulangan dari 0 hingga 4 yaitu 5x
        cout << "Masukkan nama produk ke-" << i+1 << ": "; //Mencetak pesan input
        cin >> namaProduk; //Menerima input namaProduk

        barang b = {namaProduk}; //Membuat tipe bentukan barang yang berisi struct namaProduk (string)
        add_barang = allocate(b); //Membuat node baru bernama add_barang
        insertLast(resell, add_barang); //Memasukkan barang ke paling akhir sehingga akan First In-Last Out
    };

    // cout << endl; //Untuk mencetak enter
    // cout << "Daftar produk saat ini adalah:"; 
    // show(resell); //Mencetak list bernama resell
    // cout << endl; //Untuk mencetak enter
    // searchInfo(resell); //Menjalankan fungsi mencari dan mencetak alamat memori apabila ditemukan
    
    customHapus(resell);



}
