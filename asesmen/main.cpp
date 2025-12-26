#include "asesmenDLL.cpp"
#include <iostream>

/*
    NAMA : JINGGA JIL CARISSA
    NIM : 103072400121
    KELAS : IF-04-03
*/

int main(){
    list Umroh;
    createNewList(Umroh);

    //SOAL 1
    tambahDataUrutUsia(Umroh);
    printList(Umroh);

    //SOAL 2 Hitung dan Tampilkan Jumlah Jamaah yg berusia > 60
    countJamaah(Umroh);

    //SOAL 3 Hapus N data dari list Delete Last & Delete First
    printList(Umroh);
    hapusFirstLast(Umroh);
    printList(Umroh);

    return 0;
}
