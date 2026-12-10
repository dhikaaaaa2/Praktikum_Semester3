// langsung cetak
#include <iostream>
#include <string>
using namespace std;

struct mahasiswa{
	string nama;
	string npm;
};

void InputData (mahasiswa &mhs, string nama, string npm) {
	mhs.nama = nama;
	mhs.npm = npm;
}

int main() {
	mahasiswa data;
	InputData(data, "Andhika putra", "50424130");
	cout << "Nama : " << data.nama << endl;
	cout << "NPM  : " << data.npm << endl;
	
    return 0;
}


// #include <iostream>
// #include <string>

// using namespace std;
// struct mahasiswa {
//     string nama;
//     string npm;
// };
// void InputData(mahasiswa &mhs) {
//     cout << "Masukkan nama   : ";
//     getline(cin, mhs.nama);

//     cout << "Masukkan NPM    : ";
//     getline(cin, mhs.npm);
// }

// int main() {
//     mahasiswa data;
//     InputData(data);
//     cout << "\n=== Data Mahasiswa ===\n";
//     cout << "Nama : " << data.nama << endl;
//     cout << "NPM  : " << data.npm << endl;

//     return 0;
// }
