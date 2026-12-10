#include <iostream>
#include <string>

struct Mahasiswa {
    std::string nama;
    std::string npm;
};

Mahasiswa& BuatMahasiswa() {
    static Mahasiswa mhs1;  
    return mhs1;
}

void ManipulasiMahasiswa(Mahasiswa& out, const std::string& namaBaru, const std::string& npmBaru) {
    out.nama = namaBaru;
    out.npm = npmBaru;
}

int main() {
    Mahasiswa& mhsRef = BuatMahasiswa();
    ManipulasiMahasiswa(mhsRef, "Andhika putra", "50424130");
    std::cout << "Nama: " << mhsRef.nama << ", NPM: " << mhsRef.npm << std::endl;

    return 0;
}