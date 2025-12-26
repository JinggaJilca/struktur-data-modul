#include <iostream>
#include <cstring>
#include "SLL.h"

using namespace std;
int main(){
list tokoAlfatihah;

//Membuat list tokoAlfatihah
createList(tokoAlfatihah);

//Mengisi data produk
barang produk1 = {"Laptop"};
barang produk2 = {"Mouse"};
barang produk3 = {"Keyboard"};
barang produk4 = {"Lemari"};

//Membuat Node produk1
address add_produk1 = allocate(produk1);
address add_produk2 = allocate(produk2);
address add_produk3 = allocate(produk3);
address add_produk4 = allocate(produk4);

//Memasukkan Node ke List dengan Insert First
insertLast(tokoAlfatihah, add_produk1);
insertLast(tokoAlfatihah, add_produk2);
insertLast(tokoAlfatihah, add_produk3);
insertLast(tokoAlfatihah, add_produk4);

//Insert After Produk 1 setelah Produk 3
insertAfter(tokoAlfatihah, add_produk3, add_produk1);

//Menghapus list paling pertama
deleteFirst(tokoAlfatihah);

//Menghapus isi list yang setelah produk 2
deleteAfter(tokoAlfatihah, add_produk2);

//Menampilkan isi list
show(tokoAlfatihah);


}











