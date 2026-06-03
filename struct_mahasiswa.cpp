#include <iostream>
#include <string>

using namespace std;

// Struct untuk tanggal lahir
struct TanggalLahir {
    int Tanggal;
    int Bulan;
    int Tahun;
};

// Struct untuk alamat
struct Alamat {
    string NamaJalan;
    string NomorRumah;
    string Kota;
    string Provinsi;
};

// Struct utama untuk mahasiswa
struct Mhs {
    string Nim;
    string Nama;
    Alamat alamat;           // Struct Alamat sebagai member
    string Tempat;           // Tempat lahir (kota)
    TanggalLahir tglLahir;   // Struct TanggalLahir sebagai member
};

// Contoh penggunaan
int main() {
    // Inisialisasi objek mahasiswa
    Mhs mhs1 = {
        "20240801255",
        "Rachel Setyawan",
        {"Jl. Krendang Tengah", "123", "Jakarta", "DKI Jakarta"},
        "Jakarta",
        {7, 8, 2006}
    };

    // Menampilkan data
    cout << "NIM: " << mhs1.Nim << endl;
    cout << "Nama: " << mhs1.Nama << endl;
    cout << "Alamat: " << mhs1.alamat.NamaJalan << " No. " << mhs1.alamat.NomorRumah << ", " << mhs1.alamat.Kota << ", " << mhs1.alamat.Provinsi << endl;
    cout << "Lahir di: " << mhs1.Tempat << " pada " << mhs1.tglLahir.Tanggal << "-" << mhs1.tglLahir.Bulan << "-" << mhs1.tglLahir.Tahun << endl;

    return 0;
}