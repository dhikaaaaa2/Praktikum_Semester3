#include <iostream>
using namespace std;

int main() {
    int pilihan, npm;
    string nama;
    float nilai1, nilai2, rata;

    cout << "========== MENU PROGRAM ==========" << endl;
    cout << "1. Input Data Diri" << endl;
    cout << "2. Input Nilai" << endl;
    cout << "3. Keluar" << endl;
    cout << "Pilih menu (1/2/3): ";
    cin >> pilihan;
    cin.ignore();
    cout << endl;

    switch (pilihan) {
        case 1:
            cout << "========= INPUT DATA DIRI ========" << endl;
            cout << "Masukkan Nama : ";
            getline(cin, nama);
            cout << "Masukkan NPM  : ";
            cin >> npm; 
            cout << "\nNama anda  : " << nama << endl;
            cout << "NPM anda   : " << npm << endl;
            break;

        case 2:
            cout << "=========== INPUT NILAI ==========" << endl;
            cout << "Masukkan nilai UTS : ";
            cin >> nilai1;
            cout << "Masukkan nilai UAS : ";
            cin >> nilai2;

            rata = (nilai1 + nilai2) / 2;
            cout << "Rata-rata nilai    : " << rata << endl;

            if (rata >= 90)
                cout << "Grade : A" << endl;
            else if (rata >= 80)
                cout << "Grade : B" << endl;
            else if (rata >= 70)
                cout << "Grade : C" << endl;
            else if (rata >= 60)
                cout << "Grade : D" << endl;
            else
                cout << "Grade : E" << endl;
            break;

        case 3:
            cout << "Keluar dari Program!" << endl;
            break;

        default:
            cout << "Pilihan tidak Valid!" << endl;
            break;
    }

    cout << "\nProgram Selesai, Terima Kasih!" << endl;
    return 0;
}