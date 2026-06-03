#include <iostream>
#include <string>
using namespace std;

struct Karyawan {
    string nama;
    double jamKerja;
    double gajiReguler;
    double gajiLembur;
    double totalGaji;
};

int main() {
    Karyawan karyawan;
    const int gajiPerjam = 50000;

    // Input data karyawan
    cout << "Masukkan nama karyawan: ";
    getline(cin, karyawan.nama);
    
    cout << "Masukkan jumlah jam kerja: ";
    cin >> karyawan.jamKerja;

    // Menghitung jam reguler dan lembur
    double jamReguler = (karyawan.jamKerja > 7) ? 7 : karyawan.jamKerja;
    double jamLembur = (karyawan.jamKerja > 7) ? karyawan.jamKerja - 7 : 0;

    // Menghitung gaji
    karyawan.gajiReguler = jamReguler * gajiPerjam;
    karyawan.gajiLembur = jamLembur * (gajiPerjam * 15);
    karyawan.totalGaji = karyawan.gajiReguler + karyawan.gajiLembur;

    // Menampilkan hasil
    cout << endl << "===== Detail Gaji Harian =====" << endl;
    cout << "Nama Karyawan\t: " << karyawan.nama << endl;
    cout << "Jam Kerja\t: " << karyawan.jamKerja << " jam" << endl;
    cout << "Gaji Reguler\t: Rp" << karyawan.gajiReguler << endl;
    cout << "Gaji Lembur\t: Rp" << karyawan.gajiLembur << endl;
    cout << "Total Gaji\t: Rp" << karyawan.totalGaji << endl;

    return 0;
}