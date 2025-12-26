#include "tree.h"
#include <iostream>
using namespace std;


adrNode newNode(infotype x){
    adrNode p = new node;
    p->info = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

adrNode findNode(adrNode root, infotype x){
    /* mengembalikan alamat dari node yang memiliki info sama dengan x,
       atau NULL apabila tidak ditemukan,
       Catatan: implementasikan secara REKURSIF */
       
    if (root == NULL || root->info == x){
        return root;
    } 
    else if (x < root->info){
        return findNode(root->left, x);
    } 
    else {
        return findNode(root->right, x);
    }
}



 
void insertNode(adrNode &root, adrNode p){
    /* I.S. terdefinisi root dari BST (mungkin NULL), dan pointer p yang 
    berisi alamat node yang mau ditambahkan pada BST 
       F.S. elemen yang ditunjuk oleh p ditambahkan sebagai node dari BST  
    Catatan: implementasikan secara REKURSIF,*/ 

    if(root == NULL){
      root = p;
    }else if (p->info < root->info){
      //Jika nilai kurang dari root maka selalu terletak di sebelah kiri
      insertNode(root->left, p);
    }else if (p->info > root->info){
      //Jika nilai kurang dari root maka selalu terletak di sebelah kanan
      insertNode(root->right, p);
    }

}
 
void printPreOrder(adrNode root){
   /* I.S. terdefinisi root dari BST (mungkin NULL) 
      F.S. menampilkan node dari BST secara Preorder atau dengan urutan 
   root, left dan right  
   Catatan: implementasikan secara REKURSIF,*/ 
   if(root != NULL){
      cout << root->info << " ";
      printPreOrder(root->left);
      printPreOrder(root->right);
   }
}
 
void printDescendant(adrNode root, infotype x){
   /* I.S. terdefinisi suatu root dari BST (mungkin NULL), dan infotype x 
      F.S. menampilkan subtree atau keturunan dari node yang memiliki 
   info x, Catatan: implementasikan secara REKURSIF,*/ 
      adrNode node = findNode(root, x);
      if(node != NULL){
         printPreOrder(root->left);
         printPreOrder(root->right);
      }
}

 
int sumNode(adrNode root){
   /* mengembalikan hasil penjumlahan semua info node yang terdapat pada 
   BST. 
   Catatan: implementasikan secara REKURSIF, */ 
   if (root == NULL) {
        return 0;
    } else {
        return root->info + sumNode(root->left) + sumNode(root->right);
    }

}

 
int countLeaves(adrNode root){
   /* mengembalikan banyaknya daun atau node yang tidak memiliki anak 
   dari BST 
   Catatan: implementasikan secara REKURSIF, */ 
   if(root == NULL) {
        return 0;
    } else if (root->left == NULL && root->right == NULL) {
        return 1;
    } else {
        return countLeaves(root->left) + countLeaves(root->right);
    }

}
 
int heightTree(adrNode root){
   /* mengembalikan banyaknya edge dari suatu root menuju daun yang 
   terjauh. 
   Catatan: implementasikan secara REKURSIF, */ 
   if (root == NULL || (root->left == NULL && root->right == NULL)) {
        return 0;
    } else {
        int left  = 1 + heightTree(root->left);
        int right = 1 + heightTree(root->right);
        if (left > right) {
            return left;
        } else {
            return right;
        }
    }

}

void printInOrder(adrNode root){
   /* I.S. terdefinisi root dari BST (mungkin NULL) 
      F.S. menampilkan node dari BST secara InOrder atau dengan urutan 
   left, root dan right */ 
   if (root != NULL) {
      printInOrder(root->left);
      printf("%d ", root->info);
      printInOrder(root->right);
   }

}
 
void printPostOrder(adrNode root){
   /* I.S. terdefinisi root dari BST (mungkin NULL) 
      F.S. menampilkan node dari BST secara PostOrder atau dengan urutan 
   left, right dan root*/ 
   if (root != NULL) {
      printPostOrder(root->left);
      printPostOrder(root->right);
      printf("%d ", root->info);
   }
}
 
void printLeftMostNode(adrNode root){
   /* I.S. terdefinisi suatu root dari BST (mungkin NULL) 
      F.S. menampilkan node paling kiri dari BST 
   Catatan: implementasikan secara REKURSIF */ 
   if (root == NULL) {
        printf("Tree kosong");
    } else {
        if (root->left == NULL) {
            printf("%d ", root->info);
        } else {
            printLeftMostNode(root->left);
        }    
    }
}
 
void printRightMostNode(adrNode root){
   /* I.S. terdefinisi suatu root dari BST (mungkin NULL) 
      F.S. menampilkan node paling kanan dari BST 
   Catatan: implementasikan secara REKURSIF */
       if (root == NULL) {
        printf("Tree kosong");
    } else {
        if (root->right == NULL) {
            printf("%d ", root->info);
        } else {
            printRightMostNode(root->right);
        }
    } 

}
 
int countNode(adrNode root){
   /* mengembalikan banyaknya node yang terdapat pada BST, Catatan: 
   implementasikan secara REKURSIF */ 
    if (root == NULL) {
        return 0;
    } else {
        return 1 + countNode(root->left) + countNode(root->right);
    }
}

void printAncestor(adrNode root, infotype x){
   /* I.S. terdefinisi suatu root dari BST (mungkin NULL), dan infotype x 
      F.S. menampilkan ancestor atau leluhur dari node dengan info x, 
   tampilkan dari node ke atas menuju root 
   Catatan: implementasikan secara REKURSIF */ 
   
   if (root == NULL) {
        return;
    }
    if (root->info != x) {
        if (x > root->info) {
            printAncestor(root->right, x);
        } else {
            printAncestor(root->left, x);
        }
        cout << root->info;
    }
}
 
int countInternalNode(adrNode root){
   /* mengembalikan banyaknya node selain root yang minimal memiliki satu 
   anak dari BST */ 
   if (root == NULL || (root->left == NULL && root->right == NULL)) {
        return 0;
   } else {
        return countNode(root) - countLeaves(root) - 1;
   }

}
 
int depthNode(adrNode root, infotype n){
   /* mengembalikan banyaknya edge dari suatu root menuju suatu node n. 
   Catatan: implementasikan secara REKURSIF */ 
   if (root == NULL) {
        return -1;
    } else if (root->info == n) {
        return 0;
    } else if (n < root->info) {
        int depth = depthNode(root->left, n);
        return depth == -1 ? -1 : 1 + depth;
    } else {
        int depth = depthNode(root->right, n);
        return depth == -1 ? -1 : 1 + depth;
    }

}
 
int levelNode(adrNode root, infotype n){
   /* mengembalikan 1 + kedalaman dari suatu node n dari root*/ 
   return 1 + depthNode(root, n);

}