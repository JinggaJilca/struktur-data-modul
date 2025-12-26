#ifndef FLIGHT_INCLUDED
#define FLIGHT_INCLUDED
#include <iostream>
#include <cstring>
using namespace std;

struct jadwalPenerbangan{
    string kode;
    string jenis;
    string tanggal;
    string waktu;
    string asal;
    string tujuan;
    int kapasitas;
};

typedef struct elemenJadwal *adrjadwalP;

typedef jadwalPenerbangan infotype;

struct elemenJadwal{
    infotype info;
    adrjadwalP next;
};

struct listJadwal{
    adrjadwalP first;
};

//--- PROSEDUR & FUNGSI ---
void createListJadwal(listJadwal &L);
adrjadwalP createElemenJadwal(infotype X);
void insertLastJ(listJadwal &L, adrjadwalP P);
void showJadwal(listJadwal L);
void deleteFirstJ(listJadwal &L);
adrjadwalP searchJ(listJadwal L, string dari, string ke, string tanggal);

#endif 

