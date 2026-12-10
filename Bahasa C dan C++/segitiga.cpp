// #include <iostream>
// using namespace std;

// int main() {
//     int n;

//     cout << "Masukkan  segitiga: ";
//     cin >> n;

//     for (int i = 1; i <= n; i++) {
//         for (int j = i; j < n; j++) {
//             cout << "";
//         }
//         for (int k = 1; k <= (2*i - 1); k++) {
//             cout << "*";
//         }
//          cout << endl;
//     } 
//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int A;
    cout << "Masukkan tinggi segitiga: ";
    cin >> A;

    for (int i = 1; i <= A ; i++) {
        for (int j = 0; j < i; j++)
            cout << "*";
        cout << "\n";
    }
    return 0;
}

