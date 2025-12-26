#include "mahasiswa.hpp" // Memasukkan definisi ADT

int main() {
    // Membuat objek Mahasiswa (menggunakan Konstruktor)
    Mahasiswa mhs1("Budi", 20, 85.5f);

    // Menampilkan data mahasiswa (Mengganti tampilkan_data)
    std::cout << "=== Data Mahasiswa ===" << std::endl;
    mhs1.tampilkan_data();

    // Mengecek kelulusan (Menggunakan is_lulus)
    if (mhs1.is_lulus()) {
        std::cout << "Status: Lulus" << std::endl;
    } else {
        std::cout << "Status: Tidak Lulus" << std::endl;
    }

    // --- Mengubah data mahasiswa ---
    std::cout << "\n--- Mengubah data mahasiswa ---" << std::endl;
    mhs1.set_data("Budi", 20, 120); // Mengubah nilai menjadi 55.0

    // Menampilkan data setelah diubah
    mhs1.tampilkan_data();
    std::cout << "Status: " << (mhs1.is_lulus() ? "Lulus" : "Tidak Lulus") << std::endl;

    // Mengambil data dalam bentuk map (abstraksi)
    std::map<std::string, std::string> data = mhs1.get_data();
    std::cout << "\nMap Data Mahasiswa: { ";
    bool first = true;
    for (const auto& pair : data) {
        if (!first) std::cout << ", ";
        std::cout << "\"" << pair.first << "\": \"" << pair.second << "\"";
        first = false;
    }
    std::cout << " }" << std::endl;

    return 0;
}