#include <iostream>
using namespace std;
int main(){
    int angka, totalPembagi = 1;
    bool isSempurna;
    cin >> angka;
        
    for(int i = 2; i < angka; i++){
        if(angka % i == 0){
            totalPembagi += i;
        }
    }
    
    isSempurna = (totalPembagi == angka);

    if(isSempurna){
        cout << "Sempurna" << endl;
    }else{
        cout << "Tidak Sempurna" << endl;
    }
    return 0;
}




//SOAL 3
// int angka;
//     bool isPrima = true;
//     cin >> angka;
    
//     if (angka <= 1){
//         isPrima = false;
//     }else{
//         for(int i = 2; i < angka; i++){
//             if(angka % i == 0){
//                 isPrima = false;
//                 break;
//             }
//         }
//     }

//     if(isPrima){
//         cout << "Prima" << endl;
//     }else{
//         cout << "Bukan Prima" << endl;
//     }
    
    




// SOAL 2
// int angka, temp = 0, totalGenap = 0, angkaGenapTerbesar = 0;
// while (angka != 0){
//     cin >> angka;
//     if (angka % 2 == 0 && angka > 0){
//         if (angkaGenapTerbesar < angka){
//             angkaGenapTerbesar = angka;
//         }
//         totalGenap++;
//     }
// }


// cout << totalGenap << " " << angkaGenapTerbesar << endl;






//SOAL 1
// int angka, positif = 0, negatif = 0;
// string status;
// while(angka != 0){
//     cin >> angka;
//     if (angka > 0){
//         positif++;
//     }else if (angka < 0){
//         negatif++;
//     }
// }

// if (positif > negatif){
//     status = "Positif";
// }else if (negatif > positif){
//     status = "Negatif";
// }else{
//     status = "Imbang";
// }
// cout << negatif << " " << positif << " " << status << endl;