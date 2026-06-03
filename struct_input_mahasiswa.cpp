#include <iostream>
#include <string>
#include <limits> // Untuk membersihkan buffer input

using namespace std;

struct TanggalLahir {
    int Tanggal;
    int Bulan;
    int Tahun;
};

struct Alamat {
    string NamaJalan;
    string NomorRumah;
    string Kota;
    string Provinsi;
};

struct Mhs {
    string Nim;
    string Nama;
    Alamat alamat;
    string Tempat;
    TanggalLahir tglLahir;
};

int main() {
    const int JUMLAH_MAHASISWA = 5;
    Mhs mhs[JUMLAH_MAHASISWA];

    // Input data mahasiswa
    for(int i = 0; i < JUMLAH_MAHASISWA; i++) {
        cout << "\n=== Input Data Mahasiswa ke-" << i+1 << " ===" << endl;

        cout << "NIM: ";
        cin >> mhs[i].Nim;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Nama: ";
        getline(cin, mhs[i].Nama);

        cout << "-- Alamat --" << endl;
        cout << "Nama Jalan: ";
        getline(cin, mhs[i].alamat.NamaJalan);

        cout << "Nomor Rumah: ";
        getline(cin, mhs[i].alamat.NomorRumah);

        cout << "Kota: ";
        getline(cin, mhs[i].alamat.Kota);

        cout << "Provinsi: ";
        getline(cin, mhs[i].alamat.Provinsi);

        cout << "Tempat Lahir: ";
        getline(cin, mhs[i].Tempat);

        cout << "-- Tanggal Lahir (dd mm yyyy) --" << endl;
        cout << "Tanggal: ";
        cin >> mhs[i].tglLahir.Tanggal;
        cout << "Bulan: ";
        cin >> mhs[i].tglLahir.Bulan;
        cout << "Tahun: ";
        cin >> mhs[i].tglLahir.Tahun;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Menampilkan data mahasiswa
    cout << "\n\n=== Data Mahasiswa ===" << endl;
    for(int i = 0; i < JUMLAH_MAHASISWA; i++) {
        cout << "\nMahasiswa ke-" << i+1 << ":" << endl;
        cout << "NIM    : " << mhs[i].Nim << endl;
        cout << "Nama   : " << mhs[i].Nama << endl;
        cout << "Alamat : " << mhs[i].alamat.NamaJalan << " No. " << mhs[i].alamat.NomorRumah << ", " << mhs[i].alamat.Kota << ", " << mhs[i].alamat.Provinsi << endl;
        cout << "TTL    : " << mhs[i].Tempat << ", " << mhs[i].tglLahir.Tanggal << "-" << mhs[i].tglLahir.Bulan << "-" << mhs[i].tglLahir.Tahun << endl;
    }

    return 0;
}