#include <iostream>
#include "Province.hpp"
using namespace std;
int main(){
    //a. 4 variabel dengan tipe provinsi: Sumatera Barat, Jawa Barat, Jambi, Yogyakarta. Panggil prosedur buatProvinsi() untuk tiap masing-masing
    
    Provinsi jabar;
    Provinsi jambi;
    Provinsi sumbar;
    Provinsi yogyakarta;

    buatProvinsi(jabar);
    //=== Input Jawa Barat
    tambahDaerah(jabar, 1);
    tambahDaerah(jabar, 0);
    tambahDaerah(jabar, 1);
    tambahDaerah(jabar, 0);

    buatProvinsi(jambi);
    //=== Input Jambi
    tambahDaerah(jambi, 1);
    tambahDaerah(jambi, 0);

    buatProvinsi(sumbar);
    //=== Input Sumatera Barat
    tambahDaerah(sumbar, 1);
    tambahDaerah(sumbar, 0);
    tambahDaerah(sumbar, 0);
    tambahDaerah(sumbar, 0);
    tambahDaerah(sumbar, 1);

    buatProvinsi(yogyakarta);
    //=== Input Yogyakarta
    tambahDaerah(yogyakarta, 0);
    tambahDaerah(yogyakarta, 0);
    tambahDaerah(yogyakarta, 0);


    //DATA JADI
    // Jawa Barat
    Provinsi jabar;
    jabar.nama = "Jawa_Barat";
    jabar.ibuKota = "Bandung";
    jabar.kota[0] = "Cimahi";
    perbaharuiTerbesar(jabar, "Cimahi", 200);
    jabar.kota[1] = "Bandung";
    perbaharuiTerbesar(jabar, "Bandung", 500);
    jabar.nKota = 2;
    jabar.kabupaten[0] = "Garut";
    perbaharuiTerbesar(jabar, "Garut", 210);
    jabar.kabupaten[1] = "Sumedang";
    perbaharuiTerbesar(jabar, "Sumedang", 190);
    jabar.nKab = 2;

    // Jambi
    Provinsi jambi;
    jambi.nama = "Jambi";
    jambi.ibuKota = "Jambi";
    jambi.kota[0] = "Sungai Penuh";
    perbaharuiTerbesar(jambi, "Sungai_Penuh", 150);
    jambi.nKota = 1;
    jambi.kabupaten[0] = "Batanghari";
    perbaharuiTerbesar(jambi, "Batanghari", 234);
    jambi.nKab = 1;

    // Sumatera Barat
    Provinsi sumbar;
    sumbar.nama = "Sumatera_Barat";
    sumbar.ibuKota = "Padang";
    sumbar.kota[0] = "Solok";
    perbaharuiTerbesar(sumbar, "Solok", 120);
    sumbar.kota[1] = "Sawahlunto";
    perbaharuiTerbesar(sumbar, "Sawahlunto", 110);
    sumbar.nKota = 2;
    sumbar.kabupaten[0] = "Agam";
    perbaharuiTerbesar(sumbar, "Agam", 310);
    sumbar.kabupaten[1] = "Darmasraya";
    perbaharuiTerbesar(sumbar, "Darmasraya", 372);
    sumbar.kabupaten[2] = "Tanah_Datar";
    perbaharuiTerbesar(sumbar, "Tanah Datar", 250);
    sumbar.nKab = 3;

    // Yogyakarta
    Provinsi yogyakarta;
    yogyakarta.nama = "Yogyakarta";
    yogyakarta.ibuKota = "Jogja";
    yogyakarta.kabupaten[0] = "Sleman";
    perbaharuiTerbesar(yogyakarta, "Sleman", 317);
    yogyakarta.kabupaten[1] = "Bantul";
    perbaharuiTerbesar(yogyakarta, "Bantul", 290);
    yogyakarta.kabupaten[2] = "Kulon_Progo";
    perbaharuiTerbesar(yogyakarta, "Kulon_Progo", 305);
    yogyakarta.nKab = 3;
    yogyakarta.nKota = 0; // Tidak ada kota pada tabel


    //c. Tampilkan apakah daerah berikut ini terdaftar pada suatu provinsi.

    cout << "Apakah Bandung adalah salah satu kota di Jambi? ";
    cout << terdaftar(jambi, "Bandung", 1) << endl;
    cout << "Apakah Bandung adalah salah satu kabupaten di Jawa Barat? ";
    cout << terdaftar(jabar, "Bandung", 0) << endl;
    cout << "Apakah Bandung adalah salah satu kota di Yogyakarta? ";
    cout << terdaftar(yogyakarta, "Bandung", 1) << endl;
    cout << "Apakah Bandung adalah salah satu kota di Jawa Barat?  ";
    cout << terdaftar(jabar, "Bandung", 1) << endl;
    

    //d. Panggil prosedur tampilProvins()
    tampilProvinsi(jabar);
    tampilProvinsi(jambi);
    tampilProvinsi(sumbar);
    tampilProvinsi(yogyakarta);

    return 0;
}

//INPUT SENDIRI
//b. Tambahkan daerah berikut pada variabel provinsi yang sudah dibuat (diperbolehkan menambahkan data yang lain). 
    // int inputKabKota = 0;


    // //=== Input Jawa Barat
    // while (inputKabKota != 2){
    //     cout << "==== Pilih Kategori " << jabar.nama << " ====" << endl;
    //     cout << "[0] Kabupaten" << endl;
    //     cout << "[1] Kota" << endl;
    //     cout << "[2] Keluar" << endl;
    //     cout << "Input: ";

    //     cin >> inputKabKota;
    //     if (inputKabKota == 2){
    //         continue;
    //     }else{
    //         tambahDaerah(jabar, inputKabKota);
    //     }
    // };
    // //=== Input Jambi
    // while (inputKabKota != 2){
    //     cout << "==== Pilih Kategori " << jambi.nama << " ====" << endl;
    //     cout << "[0] Kabupaten" << endl;
    //     cout << "[1] Kota" << endl;
    //     cout << "[2] Keluar" << endl;
    //     cout << "Input: ";

    //     cin >> inputKabKota;
    //     if (inputKabKota == 2){
    //         continue;
    //     }else{
    //         tambahDaerah(jambi, inputKabKota);
    //     }
    // };
    // //=== Input Sumatera Barat

    // while (inputKabKota != 2){
    //     cout << "==== Pilih Kategori " << sumbar.nama << " ====" << endl;
    //     cout << "[0] Kabupaten" << endl;
    //     cout << "[1] Kota" << endl;
    //     cout << "[2] Keluar" << endl;
    //     cout << "Input: ";

    //     cin >> inputKabKota;
    //     if (inputKabKota == 2){
    //         continue;;
    //     }else{
    //         tambahDaerah(sumbar, inputKabKota);
    //     }
    // };

    // //== Input Yogyakarta

    // while (inputKabKota != 2){
    //     cout << "==== Pilih Kategori " << yogyakarta.nama << " ===="  << endl;
    //     cout << "[0] Kabupaten" << endl;
    //     cout << "[1] Kota" << endl;
    //     cout << "[2] Keluar" << endl;
    //     cout << "Input: ";

    //     cin >> inputKabKota;
    //     if (inputKabKota == 2){
    //         break;
    //     }else{
    //         tambahDaerah(yogyakarta, inputKabKota);
    //     }
    // };