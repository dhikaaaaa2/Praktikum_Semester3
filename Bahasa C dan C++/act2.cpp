#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama,
    kelas,
    npm;
};

int main() {
    Mahasiswa mhs = {
        "andhika putra",
        "2IA20",
        "504124130"
    };


    cout << "Data Mahasiswa:\n"
         << "Nama     : " << mhs.nama << endl
         << "Kelas    : " << mhs.kelas << endl
         << "NPM      : " << mhs.npm << endl;
    return 0;
}