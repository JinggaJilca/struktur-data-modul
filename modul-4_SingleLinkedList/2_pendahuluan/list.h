// ...existing code...
#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include <iostream>
#include <cstring>

using namespace std;

/*
 * Struct dan typedef
 * - mahasiswa : menampung informasi mahasiswa (saat ini hanya nim)
 * - infotype  : alias untuk tipe informasi node (mahasiswa)
 * - elmlist   : elemen node list (info + next)
 * - address   : pointer ke elmlist
 * - list      : struktur list, menyimpan pointer ke node pertama
 */
struct mahasiswa { // Menampung NIM mahasiswa
    int nim;
};

typedef mahasiswa infotype;
typedef struct elmlist *address;

struct elmlist {
    infotype info; // data mahasiswa pada node
    address next;  // pointer ke node berikutnya
};

struct list {
    address first; // pointer ke node pertama pada list
};


/* createList
 * Inisialisasi list kosong
 * Parameter:
 *   L (out) - referensi ke list yang akan diinisialisasi
 */
void createList(list &L) {
    L.first = nullptr; 
}

/* alokasi
 * Membuat node baru berisi data M dan mengembalikan alamat node tersebut.
 * Parameter:
 *   M - data mahasiswa yang akan disimpan pada node
 * Return:
 *   address ke node baru (atau nullptr jika gagal)
 */
address alokasi(mahasiswa M) {
    address P = new elmlist;
    P->info = M;
    P->next = nullptr; 
    return P;
}

/* isEmpty
 * Memeriksa apakah list kosong.
 * Parameter:
 *   L - list yang dicek
 * Return:
 *   true jika kosong, false lainya
 */
bool isEmpty(list L) {
    return (L.first == nullptr); 
}

/* insertFirst
 * Menyisipkan node P pada posisi paling depan.
 * Parameter:
 *   L (in/out) - referensi list
 *   P (in)     - alamat node yang akan disisipkan
 */
void insertFirst(list &L, address P) {
    if (P != nullptr) { 
        P->next = L.first;
        L.first = P;
    }
}

/* insertAfter
 * Menyisipkan node P setelah node Prec.
 * Parameter:
 *   Prec - node tempat sisipan dilakukan (sebelum P)
 *   P    - node yang akan disisipkan
 */
void insertAfter(address Prec, address P) {
    if (Prec != nullptr && P != nullptr) { 
        P->next = Prec->next;
        Prec->next = P;
    }
}

/* insertLast
 * Menyisipkan node P di akhir list.
 * Parameter:
 *   L (in/out) - referensi list
 *   P (in)     - node yang akan ditambahkan
 */
void insertLast(list &L, address P) {
    if (P == nullptr) {
        return; 
    }

    if (L.first == nullptr) { 
        L.first = P;
    } else {
        address Q = L.first;
        while (Q->next != nullptr) { 
            Q = Q->next;
        }
        Q->next = P;
    }
}

/* printInfo
 * Mencetak semua NIM pada list (berurutan).
 * Parameter:
 *   L - list yang akan dicetak
 */
void printInfo(list L) {
    address P = L.first;
    cout << "Isi List: ";
    if (isEmpty(L)) {
        cout << "List kosong." << endl;
        return;
    }

    while (P != nullptr) { 
        cout << P->info.nim;
        // jika ingin pemisah, tambahkan koma/spasi di sini
        P = P->next;
    }
    cout << endl;
}

/* searchInfo
 * Mencari node yang berisi nim tertentu.
 * Fungsi akan meminta input nim dari user.
 * Parameter:
 *   L (in) - referensi list
 * Return:
 *   address node jika ditemukan, nullptr jika tidak
 * Catatan: bisa diubah agar menerima parameter nim sehingga tidak mem-prompt di dalam fungsi.
 */
address searchInfo(list &L){
    int x;
    cout << "Masukkan info : ";
    cin >> x;
    address sekarang = L.first;
    while(sekarang != nullptr && sekarang->info.nim != x){
        sekarang = sekarang->next;
    }
    return sekarang;
}

/* deleteAfter
 * Menghapus node yang berada tepat setelah node yang dicari.
 * Alur:
 *  - periksa list kosong
 *  - minta nim target (melalui searchInfo)
 *  - jika node target ditemukan dan memiliki next, link dilepas dan node next dihapus
 * Catatan: fungsi saat ini hanya memutus link; pertimbangkan untuk memanggil `delete` pada node yang dihapus
 */
void deleteAfter(list &L){
    if(isEmpty(L)){
        cout << "List Kosong" << endl;
        return;
    }

    address get = searchInfo(L);

    if (get == nullptr){
        cout << "Data list tidak ditemukan" << endl;
        return;
    }
    if (get->next == nullptr){
        cout << "Tidak ada node setelahnya" << endl;
        return;
    }
    
    address pembantu = get->next;
    get->next = pembantu->next;
    pembantu->next = nullptr;
    // Bebaskan memori node yang dihapus agar tidak bocor:
    delete pembantu;
    cout << "Penghapusan After berhasil" << endl;
}

/* deleteLast
 * Menghapus node terakhir pada list.
 * Catatan:
 *  - Tandatangan fungsi awal menerima address P tetapi tidak digunakan secara khas.
 *  - Versi ini menghapus node terakhir dan membebaskan memorinya.
 */
void deleteLast(list &L, address P) {
    // Jika P dipakai sebagai indikator, sebaiknya ubah tanda tangan menjadi void deleteLast(list &L)
    if(L.first == nullptr){
        cout << "List kosong";
        return;
    }

    if(L.first->next == nullptr){
        // hanya satu node
        delete L.first;
        L.first = nullptr;
    }else{
        // cari node sebelum terakhir
        address current = L.first;
        while(current->next->next != nullptr){
            current = current->next;
        }
        // current->next adalah node terakhir
        delete current->next;
        current->next = nullptr;
    }
}

#endif //LIST_H_INCLUDED