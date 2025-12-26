#include "flight.cpp"
#include <iostream>
#include <cstring>
using namespace std;

int main(){
    
    listJadwal LJ;
    listPenumpang LP;
    
    //1
    createListJadwal(LJ);
    
    //2
    // cout << "\n===== INPUT JADWAL =====\n";
    // string kode, jenis, tanggal, waktu, asal, tujuan;
    // int kapasitas;

        
    // // === INPUT JADWAL OTOMATIS ===
    // jadwalPenerbangan dataJadwal[] = {
    //     {"QG680", "Aribus-A320", "8-Desember-2022",  "04:55", "Jakarta(CKG)",  "Denpasar(DPS)", 180},
    //     {"QG250", "ATR-72600",   "9-Desember-2022",  "12:55", "Surabaya(SUB)", "Malang(MLG)",    25},
    //     {"QG540", "ATR-2700",    "9-Desember-2022",  "13:30", "Malang(MLG)",   "Surabaya(SUB)",  25},
    //     {"QG790", "GTR-370",     "10-Desember-2022", "13:30", "Jakarta(CKG)",  "Denpasar(DPS)",  45}
    // };

    // int jumlahJadwal = sizeof(dataJadwal) / sizeof(dataJadwal[0]);

    // for(int i = 0; i < jumlahJadwal; i++){
    //     insertLastJ(LJ, createElemenJadwal(dataJadwal[i]));
    // }

    string kode, jenis, tanggal, waktu, asal, tujuan;
    int kapasitas;
    for (int i = 1; i <= 4; i++){
        cout << "JADWAL KE-" << i << "\n";
        cout << "Kode       : "; cin >> kode;
        cout << "Jenis      : "; cin >> jenis;
        cout << "Tanggal    : "; cin >> tanggal;
        cout << "Waktu      : "; cin >> waktu;
        cout << "Asal       : "; cin >> asal;
        cout << "Tujuan     : "; cin >> tujuan;
        cout << "Kapasitas  : "; cin >> kapasitas; 
        cin.ignore();
        cout << "\n";
        
        jadwalPenerbangan input = {kode, jenis, tanggal, waktu, asal, tujuan, kapasitas};
        insertLastJ(LJ, createElemenJadwal(input));
    };


    //3
    cout << "\n===== JADWAL =====\n";
    showJadwal(LJ);
    
    //4
    createListPenumpang(LP);
    
    //5
    cout << "\n===== INPUT PENUMPANG =====\n";
    string inputDari, inputKe, inputTanggal;
    string nama, nik, jk;
    int usia;

    // === INPUT PENUMPANG OTOMATIS ===

    // struct DataBooking {
    //     string nama;
    //     string nik;
    //     string jk;
    //     int usia;
    //     string dari;
    //     string ke;
    //     string tanggal;
    // };

    // DataBooking dataP[] = {
    //     {"Jingga-Jil-Carissa", "12345890", "Perempuan", 20, "Jakarta(CKG)", "Denpasar(DPS)", "8-Desember-2022"},
    //     {"Alqis-Mantofanny", "6475829107", "Perempuan", 20, "Surabaya(SUB)", "Malang(MLG)", "9-Desember-2022"},
    //     {"Firman-Rehan", "5638291605", "Pria", 20, "Jakarta(CKG)", "Denpasar(DPS)", "10-Desember-2022"},
    //     {"Nayyara-Aurel", "547593420", "Perempuan", 20, "Jakarta(CKG)", "Denpasar(DPS)", "8-Desember-2022"},
    //     {"Tulus", "6475870367", "Pria", 20, "Malang(MLG)", "Surabaya(SUB)", "9-Desember-2022"},
    //     {"Tata", "3658693067", "Pria", 20, "Jakarta(CKG)", "Denpasar(DPS)", "10-Desember-2022"}
    // };

    // int jumlah = sizeof(dataP) / sizeof(dataP[0]);

    // for(int i = 0; i < jumlah; i++){
    //     penumpang P = { 
    //         dataP[i].nama, 
    //         dataP[i].nik, 
    //         dataP[i].jk, 
    //         dataP[i].usia 
    //     };

    //     booking(LP, P, LJ, dataP[i].dari, dataP[i].ke, dataP[i].tanggal);
    // }


    for (int i = 1; i <= 6; i++){
        cout << "PENUMPANG KE-" << i << "\n";
        cout << "Nama       : "; cin >> nama;
        cout << "NIK        : "; cin >> nik;
        cout << "Jenis Kelamin : "; cin >> jk;
        cout << "Usia       : "; cin >> usia;
        cin.ignore();
        cout << "Asal Penerbangan: "; cin >> inputDari;
        cout << "Tujuan Penerbangan: "; cin >> inputKe;
        cout << "Tanggal Penerbangan: "; cin >> inputTanggal;
        
        penumpang input = {nama, nik, jk, usia};
        booking(LP, input, LJ, inputDari,inputKe, inputTanggal);
        cout << "\n";
    };

    //6
    cout << "\n===== PENUMPANG =====\n";
    showPenumpang(LP);


    //7
    cout << "\n===== JADWAL PENERBANGAN - PENUMPANG =====\n";
    string cariKode;
    cout << "Kode: ";
    cin >> cariKode;
    cout << "\n";
    showAllListPenumpang(LJ, LP, cariKode);

    //8
    cout << "\n===== INPUT RESCHEDULE =====\n";
    string resNik, resAsal, resTujuan, resTanggal;
    cout << "NIK        : "; cin >> resNik;
    cout << "Asal       : "; cin >> resAsal;
    cout << "Tujuan     : "; cin >> resTujuan;
    cout << "Tanggal    : "; cin >> resTanggal;
    reschedule(LP, LJ, resNik, resAsal, resTujuan, resTanggal);

    //9
    cout << "\n===== JADWAL RESCHEDULE =====\n";
    cout << "Kode: ";
    cin >> cariKode;
    cout << "\n";
    showAllListPenumpang(LJ, LP, cariKode);

    return 0;
}
