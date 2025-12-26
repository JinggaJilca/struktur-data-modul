#include <iostream>
#include <string>
using namespace std;
int tambah (int a, int b){
    return a + b;
}
int main(){

    /*
    FUNGSI
    tipeKembalian namaFungsi (parameter){
    return nilaiKembalian
    }

    
    ARRAY (kumpulan tipe data yang sama)
    tipeData namaArray[ukuran];


    */

    //String sbg array karakter
    char alamat[] = "Jalan Diponegoro";
    cout << "Alamat : " << alamat << endl;

    //Menggunakan kelas string (Dinamis/ berubah-ubah / fleksibel)
    string nama = "John Doe";
    cout << "Nama: " << nama[3] << endl;

    //Panjang string
    cout << "Panjang : " << nama.length() << endl;

    //Substring
    //size_t untuk mendefinisikan ukuran array tetap
    size_t pos = nama.find("Doe");
    if (pos != string::npos){
        cout << "John " << pos << endl;
    }

   return 0;
}