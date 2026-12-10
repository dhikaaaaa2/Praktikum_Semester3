#include <iostream>
using namespace std;

int* praktek(){
    int* npm = new int;
    *npm = 50424130;

    return npm;
}
int main() {
    int* npm = praktek();
    cout << "npm saya" << *npm << endl;

    return 0;
    delete npm;


}