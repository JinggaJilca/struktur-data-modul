#ifndef FLIGHT_INCLUDED
#define FLIGHT_INCLUDED
#include <iostream>
#include <cstring>
using namespace std;

typedef struct elemenJadwal *adrjadwalP;
typedef struct elemenPenumpang *adrPenumpangP;
typedef struct penumpang infotypePenumpang;
typedef struct jadwalPenerbangan infotypeJadwal;

struct penumpang{
    string nama;
    string nik;
    string jk;
    int usia;
};

struct jadwalPenerbangan{
    string kode;
    string jenis;
    string tanggal;
    string waktu;
    string asal;
    string tujuan;
    int kapasitas;
};

struct elemenJadwal{
    infotypeJadwal info;
    adrjadwalP next;
};

struct elemenPenumpang{
    infotypePenumpang info;
    adrjadwalP jadwalP;
    adrPenumpangP next;
};

struct listPenumpang{
    adrPenumpangP first;
};

struct listJadwal{
    adrjadwalP first;
};

//--- PROSEDUR & FUNGSI ---
void createListJadwal(listJadwal &LJ);
adrjadwalP createElemenJadwal(infotypeJadwal X);
void insertLastJ(listJadwal &LJ, adrjadwalP P);
void showJadwal(listJadwal LJ);
void deleteFirstJ(listJadwal &LJ);
adrjadwalP searchJ(listJadwal L, string dari, string ke, string tanggal);

// === FUNGSI TAMBAHAN
void createListPenumpang(listPenumpang &LP);
adrPenumpangP createElemenPenumpang(infotypePenumpang X);
void insertLastP(listPenumpang &LP, adrPenumpangP P);
void booking(listPenumpang &LP, penumpang X, listJadwal LJ, string dari, string ke, string tanggal);
void showPenumpang(listPenumpang LP);
void reschedule(listPenumpang &LP, listJadwal LJ, string NIK, string newDari, string newKe, string newTanggal);
void showAllListPenumpang(listJadwal LJ, listPenumpang LP, string kode);


#endif 

