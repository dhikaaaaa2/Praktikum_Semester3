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

	InputData(data, "Ahmad Dzaky", "50424061");
	cout << "Nama : " << data.nama << endl;
	cout << "NPM  : " << data.npm << endl;
	
    return 0;
}