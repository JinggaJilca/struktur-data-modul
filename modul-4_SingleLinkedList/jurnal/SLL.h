#include <iostream>
#include <cstring>
using namespace std;


struct barang{
    string nama;
};

typedef barang infotype;
typedef struct  elmist *address;

struct elmist{
    infotype info;
    address next;
};

struct list{
    address first;
};

void createList(list &L){
    L.first = nullptr;
}

address allocate(barang b){
    address p = new elmist;
    p->info = b;
    p->next = nullptr;
    return p;
}

address findInfo(list &l){
    string value;
    cout << "Masukkan nama produk yang dicari: ";
    cin >> value;

    address sekarang = l.first;
    while(sekarang != nullptr && sekarang->info.nama != value){
        sekarang = sekarang->next;
    }
    return sekarang;
}

void insertFirst(list &l, address p){
    if(p != nullptr){
        p->next = l.first;
        l.first = p;
    }
}

void insertLast(list &l, address p){
    if(p == nullptr){
        return;
    }
    if (l.first == nullptr){
        l.first = p;
    }else{
        address pembantu = l.first;
        while(pembantu->next != nullptr){
            pembantu = pembantu->next;
        }
        pembantu->next = p;
    }

}


void insertAfter(list &l, address prec, address p){
    if(l.first != nullptr){
        cout << "List Kosong" << endl;
        return;
    }
    if(prec != nullptr && p != nullptr){
        p->next = prec->next;
        prec->next = p;
    }
}

void deleteFirst(list &l){
    address p;
    p = l.first;
    l.first = p->next;
    p->next = nullptr;
}

void deleteAfter(list &l, address prec){
    address pembantu;
    pembantu = prec->next;
    prec->next = pembantu->next;
    pembantu->next = nullptr;
}


void show(list l){
    if(l.first == nullptr){
        cout << "Daftar Produk Kosong" << endl;
    }else{
        address pembantu = l.first;
        while(pembantu != nullptr){
            cout << pembantu->info.nama << ",";
            pembantu = pembantu->next;
        }
        cout << endl;
    }
}

void searchInfo(list &l){
    string nama;
    cout << "Masukkan nama produk yang dicari: ";
    cin >> nama;

    address sekarang = l.first;
    while(sekarang != nullptr && sekarang->info.nama != nama){
        sekarang = sekarang->next;
    }

    if (sekarang == nullptr){
        cout << "MAAF PRODUK TIDAK DITEMUKAN" << endl;
    }else{
        cout << "PRODUK DITEMUKAN PADA ALAMAT " << &sekarang << endl;
    }


}

void deleteLast(list &l){
    if (l.first == nullptr) {
        // list kosong
        return;
    }

    // hanya satu node
    if (l.first->next == nullptr) {
        address temp = l.first;
        l.first = nullptr;
        delete temp;              // bebaskan memori
        return;
    }

    // lebih dari satu node: cari node sebelum terakhir
    address sekarang = l.first;
    while (sekarang->next->next != nullptr) {
        sekarang = sekarang->next;
    }
    // sekarang->next adalah node terakhir
    address toDelete = sekarang->next;
    sekarang->next = nullptr;     // putus link
    delete toDelete;              // bebaskan memori


}

void customHapus(list &l){
    cout << "Daftar produk saat ini adalah:"; 
    show(l);

    string pilihan;
    while(l.first != nullptr){      
        cout << "Lokasi produk yang dihapus (depan/belakang)? ";
        cin >> pilihan;

        if (pilihan == "depan"){
            deleteFirst(l);
        }else if (pilihan == "belakang"){
            deleteLast(l);
        }
        cout << "Daftar Setelah Dihapus: ";
        show(l);
    }
    cout << "SELESAI" << endl;


}

//DELETE
    // address sekarang;
    // if (l.first == nullptr){
    //     return;
    // }
    // if(l.first->next == nullptr){
    //     l.first = nullptr;
    // }else{
    //     sekarang = l.first;
    //     while(sekarang->next->next != nullptr){
    //         sekarang = sekarang->next;
    //     }
    //     sekarang->next == nullptr;
    // }