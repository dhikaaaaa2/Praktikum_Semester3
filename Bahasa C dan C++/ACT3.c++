// assalmualaikum arin, selamat pagi.
// ini untuk LA AP3A kalian yah, maaf baru ngasih

#include <iostream>
using namespace std;


struct Mahasiswa {
    string nama;
    string nim;
    float nilai[3];  
    float rataRata;
    char grade;
};

int main() {
    int jumlah;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    Mahasiswa mhs[jumlah];

    for (int i = 0; i < jumlah; i++) {
        cout << "\nData Mahasiswa ke-" << i + 1 << endl;
        cout << "Nama: ";
        cin >> mhs[i].nama;
        cout << "NIM : ";
        cin >> mhs[i].nim;

        float total = 0;
        for (int j = 0; j < 3; j++) {
            cout << "Nilai ke-" << j + 1 << ": ";
            cin >> mhs[i].nilai[j];
            total += mhs[i].nilai[j];
        }

        mhs[i].rataRata = total / 3;

        if (mhs[i].rataRata >= 90) mhs[i].grade = 'A';
        else if (mhs[i].rataRata >= 80) mhs[i].grade = 'B';
        else if (mhs[i].rataRata >= 70) mhs[i].grade = 'C';
        else if (mhs[i].rataRata >= 60) mhs[i].grade = 'D';
        else mhs[i].grade = 'E';
    }
    
    cout << "\n=============================================\n";
    cout << "No\tNama\tNIM\t\tRata-rata\tGrade\n";
    cout << "===============================================\n";

    for (int i = 0; i < jumlah; i++) {
        cout << i + 1 << "\t" << mhs[i].nama << "\t" << mhs[i].nim
             << "\t\t" << mhs[i].rataRata << "\t\t" << mhs[i].grade << endl;
    }

    cout << "===============================================\n";

    return 0;
}