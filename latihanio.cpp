#include <iostream>
#include <string>
using namespace std;

int main() {
    string full_name, nis, kelas;
    float nilai_mtk, nilai_fisika, nilai_kimia, nilai_biologi, avg;

    // Input dari pengguna
    cout << "Masukan nama lengkap: ";
    getline(cin, full_name); // Mengambil input nama lengkap
    cout << "Masukan NIS: ";
    cin >> nis; // Mengambil input NIS
    cout << "Masukan Kelas: ";
    cin >> kelas; // Mengambil input Kelas
    cout << "Masukan nilai masing-masing mata pelajaran" << endl;
    cout << "Masukan nilai Matematika: ";
    cin >> nilai_mtk; // Mengambil input nilai Matematika
    cout << "Masukan nilai Fisika: ";
    cin >> nilai_fisika; // Mengambil input nilai Fisika
    cout << "Masukan nilai Kimia: ";
    cin >> nilai_kimia; // Mengambil input nilai Kimia
    cout << "Masukan nilai Biologi: ";
    cin >> nilai_biologi; // Mengambil input nilai Biologi
    avg = (nilai_mtk + nilai_fisika + nilai_kimia + nilai_biologi) / 4;

    // Output ke layar
    cout << "Halo, " << full_name << endl
    << "NIS Anda: " << nis << endl
    << "Kelas Anda: " << kelas << endl
    << "Nilai Matematika: " << nilai_mtk << endl
    << "Nilai Fisika: " << nilai_fisika << endl
    << "Nilai Kimia: " << nilai_kimia << endl
    << "Nilai Biologi: " << nilai_biologi << endl
    << "Nilai rata-rata Anda: " << avg << endl;
    return 0;
}