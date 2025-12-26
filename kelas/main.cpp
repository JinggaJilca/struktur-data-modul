#include <iostream> //Untuk input-output
using namespace std; //std::

//=== Membuat tipe data  alias
typedef int infotype;

//=== Deklarasi struct
struct node;

//=== addres menyimpan alamat tipe data node
typedef node* addres;


struct node{
    //=== prev dan next menyimpan pointer
    addres prev, next;
    infotype info;
};

struct daftar{
    //=== first dan last menyimpan pointer
    addres first;
    addres last;
    daftar(){
        //=== Nilai NULL khusus untuk pointer gunakan nullptr
        first = nullptr;
        last = nullptr;
    };
};


int main(){
    //Untuk membuat p menjadi node dengan tipe struct sehingga memiliki prev, next, info diibaratkan sedang mencetak kotak
    addres p = new node();
    //=== Membuat info p menjadi 78
    p->info=78;
    //Tiap membuat node baru selalu null
    p->next=nullptr;
    p->prev=nullptr;
    //Diibaratkan sebagai gerbong sehingga membutuhkan rel kereta api

    //=== Menjadikan l sebagai tipe data struct
    daftar l;
    //=== Memasukkan gerbong ke rel
    l.first = p;
    l.last = p;

    /*
    | / | 10 | / |


    INSERT FIRST
            *Rel belum memiliki kereta, first dan last-nya == null

            if l.first = null && l.last = null
                l.first = p
                l.last = p
            else
                p.next = l.first
                l.first.next = p
                l.first = p

        Menghubungkan prev dan next ke p yang samsek belum bergandengan

    INSERT LAST
        alokasi(p) *untuk membuat kotak
        p.info = 79
        p.prev = null
        p.next = null

        if l.first = null && l.last = null
            l.first = p
            l.last = p
        else
            p.prev = l.last
            l.last.next = p
            l.last = p

        
        INSERT AFTER
        alokasi(p)
        p.info = 29
        p.prev = null
        p.next = null
        --------------

        q = l.first
        key = 20
        if q.info = key
            p.next = l.first.next
            p.prev = l.first
            
            l.first.next.prev = p
            l.first.next = p
            
        else
            q = q.next








    */

     




    return 0;
}