#include <iostream>
#include <string>
#include <map> // Mengganti dictionary Python

class Mahasiswa {
private:
    // Atribut bersifat private (Enkapsulasi ADT C++)
    std::string nama;
    int usia;
    float nilai;

public:
    // 1. Konstruktor 
    Mahasiswa(const std::string& nama_mhs, int usia_mhs, float nilai_mhs)
        : nama(nama_mhs), usia(usia_mhs), nilai(nilai_mhs) {}

    // 2. Mutator/Setter: Mengatur ulang data mahasiswa
    void set_data(const std::string& nama_mhs, int usia_mhs, float nilai_mhs) {
        nama = nama_mhs;
        usia = usia_mhs;
        nilai = nilai_mhs;
    }

    // 3. Selector/Getter: Mengembalikan seluruh data 
    std::map<std::string, std::string> get_data() const {
        // Menggunakan map<string, string> untuk kesederhanaan, mengubah usia dan nilai menjadi string
        return {
            {"nama", nama},
            {"usia", std::to_string(usia)},
            {"nilai", std::to_string(nilai)}
        };
    }

    // 4. Input/Output: Menampilkan data mahasiswa
    void tampilkan_data() const {
        std::cout << "Nama  : " << nama << std::endl;
        std::cout << "Usia  : " << usia << " tahun" << std::endl;
        std::cout << "Nilai : " << nilai << std::endl;
    }

    // 5. Validator: Mengecek kelulusan (dengan nilai default)
    bool is_lulus(float passing_grade = 100.0f) const {
        return nilai >= passing_grade;
    }
};