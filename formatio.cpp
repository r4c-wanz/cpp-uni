#include <iostream>
using namespace std;

int main() {
    string name;
    int age;

    // Input dari pengguna
    cout << "Masukan nama: ";
    cin >> name; // Mengambil input nama
    cout << "Masukan umur: ";
    cin >> age; // Mengambil input umur

    // Output ke layar
    cout << "Halo, " << name << "! Anda berumur " << age << " tahun." << endl;
    return 0;
}