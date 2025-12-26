#include <iostream> 
#include "queue.h" 
 
using namespace std; 
 
address alokasi(infotype info) { 
   address p = new elmQ; 
   info(p) = info; 
   next(p) = Nil; 
 
   return p; 
} 
 
address findElmt(queue Q, infotype num) { 
   address P; 
   boolean found; 
 
   P = head(Q); 
   found == false; 
 
   while (P != Nil && found == false) { 
       if (info(P) == num) { 
           found = true;            
       } else { 
           P = next(P); 
       }        
   } 
 
   return P; 
} 
 
bool queueEmpty(queue Q) { 
   if (head(Q) == Nil) { 
       return true; 
   } else { 
       return false; 
   } 
} 
 
void createQueue(queue &Q) { 
   head(Q) = Nil; 
} 
 
void dealokasi(address P) { 
   delete P; 
} 
 
void enQueue(queue &Q, address P) {    
   if (queueEmpty(Q)) { /* kondisi kosong */ 
       head(Q) = P; 
       tail(Q) = P;    
   } else { /* kondisi tidak kosong */ 
       next(tail(Q)) = P; 
       tail(Q) = P; 
   } 
} 
 
void deQueue(queue &Q, address P) {    
   if (queueEmpty(Q)) { /* kondisi kosong */ 
       cout << "Queue kosong" << endl; 
   } else if (next(head(Q)) == Nil) { /* kondisi satu elemen */ 
       P = head(Q); 
       head(Q) = Nil; 
       dealokasi(P); 
   } else { /* kondisi banyak elemen */ 
       P = head(Q); 
       head(Q) = next(P); 
       next(P) = Nil; 
   } 
} 
 
void printInfo(queue Q) { 
   address P; 
   int i = 1; 
 
   P = head(Q); 
   
   if (P == Nil) { /* kondisi kosong */ 
       cout << "Queue kosong" << endl; 
   } else { 
       while (P != Nil) { 
           cout << "Antrian ke-" << i << " : " << info(P) << endl; 
           P = next(P); 
           i++; 
       } 
   } 
} 
 
int nbOfElm(queue Q) { 
   int numOfElmt = 0; 
 
   address P; 
   P = head(Q); 
   
   while (P != Nil) { 
       numOfElmt++; 
       P = next(P); 
   } 
 
   return numOfElmt;
   
   
}
// ==== KODE TAMBAHAN
void ganjilGenap(queue &Q, queue &QGanjil, queue &QGenap) {

    // Pindahkan node satu per satu dari head(Q)
    while (head(Q) != Nil) {
        address P = head(Q); // Mengambil node pertama
        head(Q) = next(P); // Menggeser head
        if (head(Q) == Nil) {// Jika menjadi head kosong, reset tail
            tail(Q) = Nil;
        }
        next(P) = Nil;

        if ((info(P) % 2) == 0) {
            // genap -> ke QGenap
            enQueue(QGenap, P);
        } else {
            // ganjil -> ke QGanjil
            enQueue(QGanjil, P);
        }
    }
}

int main(){
    queue Q;
    createQueue(Q);
    
    address p;
    p = alokasi(2);  
    enQueue(Q, p);
    p = alokasi(3);  
    enQueue(Q, p);
    p = alokasi(4);  
    enQueue(Q, p);
    p = alokasi(5);  
    enQueue(Q, p);
    p = alokasi(6);  
    enQueue(Q, p);
    p = alokasi(7);  
    enQueue(Q, p);
    p = alokasi(8);  
    enQueue(Q, p);
    p = alokasi(9);  
    enQueue(Q, p);
    p = alokasi(10); 
    enQueue(Q, p);
    p = alokasi(11); 
    enQueue(Q, p);

    printInfo(Q);


    //===== KODE PROGRAM TAMBAHAN
    queue QGanjil, QGenap;
    createQueue(QGanjil);
    createQueue(QGenap);

    ganjilGenap(Q,QGanjil,QGenap);
    cout << "\nQUEUE GANJIL\n";
    printInfo(QGanjil);
    cout << "\nQUEUE GENAP\n";
    printInfo(QGenap);


    return 0;
}
