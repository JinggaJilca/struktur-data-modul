#include <iostream>
#include <string>
using namespace std;

// Konstruktor Provinsi
struct Provinsi{
        string nama;
        string ibuKota;
        string terbesar;
        int popTerbesar;
        string kabupaten[20];
        string kota[20];
        int nKab;
        int nKota;

        Provinsi(){
            nKab = 0;
            nKota = 0;
            popTerbesar = 0;
        }
};

//Procedure buatProvinsi, untuk menerima input nama dan ibukota provinsi
void buatProvinsi(Provinsi &prov){
        cout << "Masukkan nama provinsi: ";
        cin >> prov.nama;
        cout << "Masukkan ibu kota provinsi: ";
        cin >> prov.ibuKota;
        cout << "Status: Provinsi berhasil ditambahkan!\n";
        
};

//Procedure perbaharuiTerbesar, untuk melakukan pertukaran nilai (popTerbesar, nama daerah) apabila populasi lebih banyak
void perbaharuiTerbesar(Provinsi &prov, string daerah, int populasi){
    if (populasi > prov.popTerbesar){
        prov.popTerbesar = populasi;
        prov.terbesar = daerah;
    };
};

//Procedure tambahDaerah, untuk menerima masukkan nama daerah (kota/kab) dan banyak populasi tiap daerah dan menjalankan juga prosedur perbaharuiTerbesar
void tambahDaerah(Provinsi &prov, bool flag){
    int banyakPopulasi;
    string namaDaerah;

    if (flag){
        cout << "Masukkan nama kota: ";
        cin.ignore(); 
        getline(cin, namaDaerah);

        cout << "Masukkan banyak populasi: ";
        cin >> banyakPopulasi;
        prov.kota[prov.nKota] = namaDaerah;
        perbaharuiTerbesar(prov, namaDaerah, banyakPopulasi);

        prov.nKota++;
    } else {
        cout << "Masukkan nama kabupaten: ";
        cin.ignore(); 
        getline(cin, namaDaerah);

        cout << "Masukkan banyak populasi: ";
        cin >> banyakPopulasi;

        prov.kabupaten[prov.nKab] = namaDaerah;
        perbaharuiTerbesar(prov, namaDaerah, banyakPopulasi);

        prov.nKab++;
    }

    cout << "Status: Data berhasil ditambahkan!\n";
}

//Function terdaftar, untuk mencari kategori apakah nama daerah yang dimasukkan termasuk kabupaten/kota
bool terdaftar(Provinsi &prov, string daerah, bool flag){
 
    if (flag){
        for (int i = 0; i <  prov.nKab; i++){
            if (daerah == prov.kota[i]) return true;
        };
    }else{
        for (int i = 0; i < prov.nKota; i++){
            if(daerah == prov.kabupaten[i]) return true;
        };
    };
    return false;
};

//Procedure tampilProvinsi, untuk menampilkan data provinsi
void tampilProvinsi(Provinsi prov){
    cout << "Nama Provinsi: " << prov.nama << " (" << prov.ibuKota << ")" << endl;
    cout << "Daerah Terbesar adalah " << prov.terbesar << " dari " << prov.nKab + prov.nKota << " Kota dan Kabupaten" << endl;
};






