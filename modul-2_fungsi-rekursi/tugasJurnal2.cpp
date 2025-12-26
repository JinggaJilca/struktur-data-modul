#include <iostream>
#include <iomanip>
using namespace std;
void calculateAndPrint(int speed, int energy, int precision){
    float total;
    total = (3 * speed) + (4 * energy) - (2 * precision);
    cout << fixed << setprecision(1) << total << endl;
    
}
int main(){
    int n;
    int speed, energy, precision;
    cin >> n;
    for (int i = 0; i < n; i++){
        cin >> speed >> energy >> precision;
        cout << "Total Efisiensi Robot " << i+1 << " : ";
        calculateAndPrint(speed, energy, precision);
    }

    return 0;
}

//=== SOAL 2
/*
float calcucatePower(int physical,int magic,int defense){
    float total;
    total = (2 * physical) + (3 * magic) - (0.5 * defense);
    return total;
}
int main(){
    int n;
    int seranganFisik, seranganSihir, pertahanan;
    cin >> n;
    for (int i = 0; i < n; i++){
        cin >> seranganFisik >> seranganSihir >> pertahanan;
        cout << "Total Kekuatan Petualang " << i+1 << " : " << calcucatePower(seranganFisik, seranganSihir, pertahanan) << endl;
    }
    return 0;
}*/

//=== SOAL 1
/*
int kodeRahasia[100];
    char terjemahan[100];
    int input = 1;
    int digitAwal;
    int digitKedua;
    int jumlahElemen = 0;
    

    //=== Validasi input
    while (input !=0 ){
        cin >> input;
        
        if(input == 0){
            break;
        }

        digitAwal = input / 10;
        digitKedua = input % 10;

        if ((digitAwal + digitKedua) % 2 == 0){
            kodeRahasia[jumlahElemen] = input;
            jumlahElemen++;
        }
    }

    //=== Menerjemahkan int ke char
    for(int i = 0; i < jumlahElemen; i++){
        terjemahan[i] = static_cast<char>(kodeRahasia[i]);
    }
    for(int y = 0; y < jumlahElemen; y++){
        cout << terjemahan[y];
    }
*/