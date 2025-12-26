#include "tree.cpp"
int main(){
    int x[12] = {6,3,8,1,5,7,9,0,2,4,15,11}; 
    adrNode root = NULL;
    /* Tampilkan isi dari array */ 
    
    /* 1. Tambahkan setiap elemen array x kedalam BST secara berurutan */ 
    /* sehingga dihasilkan BST seperti Gambar 1, gunakan looping*/ 
    
    cout << "=== ISI ARRAY === \n";
    for(int i = 0; i < 11; i++){
        cout << x[i] << " ";
        adrNode p = newNode(x[i]);
        insertNode(root, p);
    }
    cout << "\n";

    /* 2. Tampilan node dari BST secara In-Order, Pre-Order, dan  Post-Order*/ 
    cout << "=== Print In Order ===\n";
    printInOrder(root);
    cout << "\n";

    cout << "=== Print Pre Order ===\n";
    printPreOrder(root);
    cout << "\n";

    cout << "=== Print Post Order ===\n";
    printPostOrder(root);
    cout << "\n";


    // /* 3. Menampilkan node paling kiri dan kanan dari BST*/ 

    cout << "=== Print Left Most Node ===\n";
    printLeftMostNode(root);
    cout << "\n";

    cout << "=== Print Right Most Node ===\n";
    printRightMostNode(root);
    cout << "\n";

    // /* 4. Tampilkan leluhur keturuan dari node 3*/ 
    cout << "=== Descendant Node 3 ===\n";
    printDescendant(root,3);
    cout << "\n";

    // /* 5. Tampilkan total info semua node pada BST */  
    cout << "=== Sum of Node ===\n";
    cout << sumNode(root);
    cout << "\n";

    // /* 6. Tampilkan banyak node dari BST */  
    cout << "=== Number of Node ===\n";
    cout << countNode(root);
    cout << "\n";
    
    // /* 7. Tampilkan banyaknya daun dari BST */  
    cout << "=== Number of Leaves ===\n";
    cout << countLeaves(root);
    cout << "\n";

    // /* 8. Tampilkan Tinggi dari Tree*/  
    cout << "=== Height of Tree ===\n";
    cout << heightTree(root);
    cout << "\n";

    // /* 9. Print Ancestor dari 5*/  
    cout << "=== Print Ancestor dari 5  ===\n";
    printAncestor(root, 5);
    cout << "\n";

    // /* 10. Hitung Internal Node*/  
    cout << "=== Count Internal Mode ===\n";
    cout << countInternalNode(root);
    cout << "\n";

    // /* 11. Print Depth Node dari 3*/  
    cout << "=== Print Depth Node dari 3 ===\n";
    cout << depthNode(root, 3);
    cout << "\n";

    // /* 12. Print Level Node*/  
    cout << "=== Print Level Node dari 9 ===\n";
    cout << levelNode(root, 9);
    cout << "\n";
    return 0;
}
