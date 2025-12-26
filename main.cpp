#include <iostream>
using namespace std;
int main(){
    // cout << "HELLO WORLD" << endl;
    // int a = 10, b = 5;  //Deklarasikan langsung menjadi satu baris
    // int sum = a + b;
    // int diff = a - b;
    // int product = a * b;
    // int quotient = a / b;
    // bool isEqual = (a == b);
    // bool isGreater = (a > b);

    // cout << "Penjumlahan: "<< sum << endl;
    // cout << "Pengurangan: " << diff << endl;
    // cout << "Perkalian: " << product << endl;
    // cout << "Pembagian: " << quotient << endl;
    // cout << "Apakah sama? " << isEqual << endl;
    // cout << "Apakah lebih besar? " << isGreater << endl;

    // int x;
    // cout << "Input x: ";
    // cin >> x;
    // cout << "Hasil Input: " << x << endl;

    //======== IF-ELSE
    // int angka = 20;
    // if (angka > 5 && angka < 10){
    //     cout << "Nilai a lebih dari 5" << endl;
    // }else if (angka > 15){
    //     cout << "Angka lebih dari 10" << endl;
    // }else{
    //     cout << "Nilai a lebih dari 5, namun tidak kurang dari 10" << endl;
    // }

    //===== SWITCH
    // int hari = 15;
    // switch(hari){
    //     case 1:
    //         cout << "Senin" << endl;
    //         break;
    //     case 2:
    //         cout << "Selasa" << endl;
    //         break;
    //     case 3:
    //         cout << "Rabu" << endl;
    //         break;
    //     case 4:
    //         cout << "Kamis" << endl;
    //         break;
    //     case 5:
    //         cout << "Jum'at" << endl;
    //         break;
    //     default:
    //         cout << "Hari tidak valid" << endl;
    // }
       
    //===== PERULANGAN
    //For
    for (int i = 0; i < 5; i++){
        cout << "Iterasi ke-" << i + 1<< endl;
    }

    //While
    int angka = 0;
    while (angka < 3){
        cout << "Angka: " << angka << endl;
        angka++;
    }
    //Do-While
    int input;
    do{
        cin >> input;
        cout << "Perulangan akan terus dijalankan" << endl;

    }while(input != 0);

    return 0;
}