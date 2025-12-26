#include "flight.h"
#include <iostream>
#include <cstring>
using namespace std;

void createListJadwal(listJadwal &L){
    L.first = nullptr;
}

adrjadwalP createElemenJadwal(infotypeJadwal X){
    adrjadwalP P = new elemenJadwal;
    if(P != nullptr){
        P->info = X;
        P->next = nullptr;
    }
    return P;
}

void insertLastJ(listJadwal &L, adrjadwalP P){
    //Cek jika node 
    if(P == nullptr) return;
    if(L.first == nullptr){
        L.first = P;
    }else{
        adrjadwalP Q;
        Q = L.first;
        //Loop sampai next dari Q tidak kosong
        while(Q->next != nullptr){
            Q = Q->next;
        }
        //Set setelah Q (node akhir) adalah P
        Q->next = P;
    }
    //Kosongkan setelah P karena paling akhir
    P->next = nullptr;

}

void showJadwal(listJadwal LJ){
    if(LJ.first == nullptr){
        cout << "List Kosong\n";
    }else{
        int i = 1;
        adrjadwalP P = LJ.first;
        while(P != nullptr){
            cout << "Pesawat ke - " << i << "\n";
            cout << "Kode       : " << P->info.kode << "\n"; 
            cout << "Jenis      : " << P->info.jenis << "\n"; 
            cout << "Tanggal    : " << P->info.tanggal << "\n"; 
            cout << "Waktu      : " << P->info.waktu << "\n"; 
            cout << "Kapasitas  : " << P->info.kapasitas << "\n"; 
            cout << "--- Asal : " << P->info.asal << " | Tujuan : " << P->info.tujuan << "\n"; 
            P = P->next;
            i++;
            cout << "\n";
        }
    }


}
void deleteFirstJ(listJadwal &L){
    if (L.first == nullptr) return;
    //Cek jika hanya ada 1 node
    if(L.first->next == nullptr){
        adrjadwalP P = L.first;
        L.first = nullptr;
        delete P;
    }
    //Mencari node paling akhir
    adrjadwalP P = L.first;
    while(P->next->next != nullptr){
        P = P->next;
    }
    adrjadwalP end = P->next;
    P->next = nullptr;
    delete end;



}

adrjadwalP searchJ(listJadwal L, string dari, string ke, string tanggal){
    adrjadwalP P = L.first;

    while(P != nullptr){
        if(P->info.asal == dari &&
           P->info.tujuan == ke &&
           P->info.tanggal == tanggal){
            return P;
        }
        P = P->next;
    }
    return nullptr;
}


// === FUNGSI TAMBAHAN
void createListPenumpang(listPenumpang &LP){
    LP.first = nullptr;
}

adrPenumpangP createElemenPenumpang(infotypePenumpang X){
    adrPenumpangP P = new elemenPenumpang;
    if(P != nullptr){
        P->info = X;
        P->next = nullptr;
    }
    return P;
}

void insertLastP(listPenumpang &LP, adrPenumpangP P){
    if(P == nullptr) return;
    if(LP.first == nullptr){
        LP.first = P;
    }else{
        adrPenumpangP Q;
        Q = LP.first;

        while(Q->next != nullptr){
            Q = Q->next;
        }
        Q->next = P;
    }
    P->next = nullptr;
}


void booking(listPenumpang &LP, penumpang X, listJadwal LJ, string dari, string ke, string tanggal)
{
    adrjadwalP jadwal = searchJ(LJ, dari, ke, tanggal);

    if(jadwal == nullptr){
        cout << "Jadwal Penerbangan Tidak Tersedia\n";
        return;
    }

    adrPenumpangP penumpang = createElemenPenumpang(X);
    penumpang->jadwalP = jadwal;
    insertLastP(LP, penumpang);
}


void showPenumpang(listPenumpang LP){
  
    if(LP.first == nullptr){
        cout << "List Penumpang Kosong\n";
    }else{
        adrPenumpangP penumpang = LP.first;
        int i = 1;
        while(penumpang != nullptr){
            cout << "=== Penumpang ke-" << i << "\n";
            cout << "Nama             : " << penumpang->info.nama << "\n";
            cout << "Jenis Kelamin    : " << penumpang->info.jk << "\n";
            cout << "Usia             : " << penumpang->info.usia << "\n";

            // CEK jika sudah terhubung ke jadwal
            if(penumpang->jadwalP != nullptr){
                cout << "Kode Jadwal      : " << penumpang->jadwalP->info.kode << "\n";
            }else{
                cout << "Kode Jadwal      : (Belum Booking)\n";
            }

            penumpang = penumpang->next;
            i++;
            cout << "\n";
        }
    }
}


void reschedule(listPenumpang &LP, listJadwal LJ, string NIK, string newDari, string newKe, string newTanggal){
   adrPenumpangP penumpang = LP.first;
   while(penumpang != nullptr && penumpang->info.nik != NIK){
        penumpang = penumpang->next;
   }
   if(penumpang == nullptr){
        cout << "Penumpang tidak terdaftar\n";
        return;
   }else{
        adrjadwalP jadwal = LJ.first;
        while(jadwal != nullptr && !(jadwal->info.asal == newDari && jadwal->info.tujuan == newKe && jadwal->info.tanggal == newTanggal)){
            jadwal = jadwal->next;
        }
        if(jadwal == nullptr){
            cout << "Jadwal Tidak Terdaftar\n";
            return;
        }
        //Cek Jadwal lama dan baru
        if(penumpang->jadwalP == jadwal){
            cout << "Jadwal Sudah Terdaftar\n";
            return;
        }
        //Cek Kapasitas Jadwal Baru
        if(jadwal->info.kapasitas <= 0){
            cout << "Kapasitas Sudah Memenuhi\n";
            return;
        }

        if(penumpang->jadwalP != nullptr){
            penumpang->jadwalP->info.kapasitas += 1;
        }
        jadwal->info.kapasitas -=1;
        penumpang->jadwalP = jadwal;
   }


}
void showAllListPenumpang(listJadwal LJ, listPenumpang LP, string kode){
    adrjadwalP cariJadwal = LJ.first;
    if(cariJadwal != nullptr && cariJadwal->info.kode != kode){
        cariJadwal = cariJadwal->next;
    }
    if(cariJadwal == nullptr){
        cout << "Jadwal dengan kode " << kode <<" tidak tersedia\n";
    }else{
        adrPenumpangP penumpang = LP.first;
        int countPenumpang = 0;
        while(penumpang != nullptr){
            if(penumpang->jadwalP->info.kode == kode){
                cout << "Nama   :" << penumpang->info.nama << "\n";
                cout << "NIK    :" << penumpang->info.nik << "\n";
                countPenumpang++;
                cout <<"\n";
            }
            penumpang = penumpang->next;
        }
        if (countPenumpang == 0){
            cout << "\nTidak ada penumpang pada jadwal dengan kode " << kode << "\n";
        }else{
            cout << "Total Penumpang : " << countPenumpang << "\n";
        }
    }
    
}

