#include <iostream>
using namespace std;

struct Buku {
    string judul;
    string penulis;
    int tahun;
};

int main() {
    Buku daftar[2]; // Array dari struct Buku (2 data)

    for (int i = 0; i < 2; i++) {
        cout << "Masukkan data buku ke-" << i+1 << endl;
        cout << "Judul: ";
        getline(cin >> ws, daftar[i].judul);
        cout << "Penulis: ";
        getline(cin, daftar[i].penulis);
        cout << "Tahun terbit: ";
        cin >> daftar[i].tahun;
        cin.ignore();
        cout << endl;
    }

    cout << "\n=== Daftar Buku ===" << endl;
    for (int i = 0; i < 2; i++) {
        cout << "Buku " << i+1 << ": " << daftar[i].judul
             << " oleh " << daftar[i].penulis
             << " (" << daftar[i].tahun << ")" << endl;
    }

    return 0;
}
