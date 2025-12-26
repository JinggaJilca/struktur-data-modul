#include "Province.hpp"
int main(){

    Provinsi p;

    //=== Membuat provinsi baru
    buatProvinsi(p);


    //=== Prosedur tambahDaerah
    tambahDaerah(p, 0);
    tambahDaerah(p, 1);

    //=== Fungsi terdaftar
    cout <<"Apakah Nganjuk termasuk kota di provinsi " << p.nama << " : " << bool(terdaftar(p, "Nganjuk", 1)) << endl;

    //=== Prosedur Menampilkan Data
    tampilProvinsi(p);

    return 0;
}