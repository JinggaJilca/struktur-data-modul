#include <iostream>
#include <string>
using namespace std;

struct Kerucut{
   float jariJari;
   float sisiMiring;
   float tinggi;
};
void setKerucut(Kerucut &k, float jariJari, float sisiMiring, float tinggi){
   k.jariJari = jariJari;
   k.sisiMiring = sisiMiring;
   k.tinggi = tinggi;
}

float volumeKerucut(Kerucut k){
   return 0.3 * 3.14 * k.jariJari * k.jariJari * k.tinggi; 
};

float luasKerucut(Kerucut k){
   return 3.14 * k.jariJari * (k.jariJari + k.sisiMiring);
}

int main(){
Kerucut bentuk;
setKerucut(bentuk, 4, 5, 10);
cout << "Volume Kerucut : " << volumeKerucut(bentuk) << endl;
cout << "Luas Kerucut : " << luasKerucut(bentuk) << endl;

}