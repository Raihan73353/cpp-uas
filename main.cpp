#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

using namespace std;

void tampilkanPemisah(const string& judul) {
    cout << "\n========================================\n";
    cout << judul << '\n';
    cout << "========================================\n";
}

void biodata() {
    tampilkanPemisah("TUGAS 1: BIODATA");

    string namaLengkap, namaPanggilan, npm, umur;
    string tempatLahir, telepon, alamat;

    cout << "Nama lengkap   : ";
    getline(cin, namaLengkap);
    cout << "Nama panggilan : ";
    getline(cin, namaPanggilan);
    cout << "NPM            : ";
    getline(cin, npm);
    cout << "Umur           : ";
    getline(cin, umur);
    cout << "Tempat lahir   : ";
    getline(cin, tempatLahir);
    cout << "Telepon        : ";
    getline(cin, telepon);
    cout << "Alamat         : ";
    getline(cin, alamat);

    cout << "\nAssalamu'alaikum. Let me introduce myself. My name is "
         << namaLengkap << ", but you can call me " << namaPanggilan
         << ". My NPM is " << npm << ". I was born in " << tempatLahir
         << " and I am " << umur << " years old. I am very glad if you want "
         << "to invite me to your house at " << alamat
         << ". So, don't forget to call me at " << telepon << ". Thank you.\n";
}

void konversiWaktu() {
    tampilkanPemisah("TUGAS 2: KONVERSI DETIK");

    long long totalDetik;
    cout << "Masukkan jumlah detik: ";
    cin >> totalDetik;

    if (totalDetik < 0) {
        cout << "Jumlah detik tidak boleh negatif.\n";
        return;
    }

    const long long jam = totalDetik / 3600;
    const long long menit = (totalDetik % 3600) / 60;
    const long long detik = totalDetik % 60;

    cout << totalDetik << " detik = " << jam << " jam, "
         << menit << " menit, " << detik << " detik.\n";
}

void konversiSuhu() {
    tampilkanPemisah("TUGAS 3: KONVERSI SUHU");

    double celsius;
    cout << "Masukkan suhu Celsius: ";
    cin >> celsius;

    const double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    const double reamur = celsius * 4.0 / 5.0;
    const double kelvin = celsius + 273.15;

    cout << fixed << setprecision(2);
    cout << "Fahrenheit : " << fahrenheit << " F\n";
    cout << "Reamur     : " << reamur << " R\n";
    cout << "Kelvin     : " << kelvin << " K\n";
}

void klasifikasiKarakter() {
    tampilkanPemisah("TUGAS 4: JENIS KARAKTER");

    string input;
    cout << "Masukkan satu karakter (spasi juga boleh): ";
    getline(cin, input);

    if (input.empty()) {
        cout << "Input tidak boleh kosong.\n";
        return;
    }

    const unsigned char karakter = static_cast<unsigned char>(input[0]);
    cout << "Karakter yang diinputkan adalah ";
    if (karakter >= 'A' && karakter <= 'Z') {
        cout << "huruf besar.\n";
    } else if (karakter >= 'a' && karakter <= 'z') {
        cout << "huruf kecil.\n";
    } else if (karakter == ' ') {
        cout << "spasi.\n";
    } else if (karakter >= '0' && karakter <= '9') {
        cout << "digit.\n";
    } else {
        cout << "karakter lainnya.\n";
    }
}

void pembayaranBioskop() {
    tampilkanPemisah("TUGAS 5: PEMBAYARAN BIOSKOP");

    cout << "Daftar film:\n"
         << "HOROR:\n"
         << "  1. Paku Kuntilanak - Rp 7500\n"
         << "  2. Sumpah Pocong   - Rp 6000\n"
         << "  3. Rumah Hantu     - Rp 4000\n"
         << "ROMANTIC:\n"
         << "  1. I Love You      - Rp 5000\n"
         << "  2. Now and Forever - Rp 3000\n"
         << "  3. My Girl         - Rp 2500\n"
         << "(Masukkan 0 jika tidak memilih dari jenis tersebut.)\n";

    int pilihanHoror, pilihanRomantic;
    cout << "Pilihan film horor (0-3): ";
    cin >> pilihanHoror;
    cout << "Pilihan film romantic (0-3): ";
    cin >> pilihanRomantic;

    if (pilihanHoror < 0 || pilihanHoror > 3 ||
        pilihanRomantic < 0 || pilihanRomantic > 3 ||
        (pilihanHoror == 0 && pilihanRomantic == 0)) {
        cout << "Pilihan tidak valid. Pilih minimal satu film dengan nomor 1-3.\n";
        return;
    }

    const string judulHoror[] = {"", "Paku Kuntilanak", "Sumpah Pocong", "Rumah Hantu"};
    const int hargaHoror[] = {0, 7500, 6000, 4000};
    const string judulRomantic[] = {"", "I Love You", "Now and Forever", "My Girl"};
    const int hargaRomantic[] = {0, 5000, 3000, 2500};
    int totalHarga = 0;

    if (pilihanHoror != 0) {
        cout << "Horor    : " << pilihanHoror << " - "
             << judulHoror[pilihanHoror] << " (Rp " << hargaHoror[pilihanHoror] << ")\n";
        totalHarga += hargaHoror[pilihanHoror];
    }
    if (pilihanRomantic != 0) {
        cout << "Romantic : " << pilihanRomantic << " - "
             << judulRomantic[pilihanRomantic] << " (Rp "
             << hargaRomantic[pilihanRomantic] << ")\n";
        totalHarga += hargaRomantic[pilihanRomantic];
    }

    cout << "Total harga: Rp " << totalHarga << ",-\n";
}

int main() {
    int pilihan;

    tampilkanPemisah("KUMPULAN TUGAS C++");
    cout << "1. Input biodata\n"
         << "2. Konversi detik ke jam, menit, detik\n"
         << "3. Konversi Celsius ke Fahrenheit, Reamur, Kelvin\n"
         << "4. Klasifikasi karakter\n"
         << "5. Pembayaran bioskop\n"
         << "Pilih tugas yang ingin dijalankan (1-5): ";

    if (!(cin >> pilihan)) {
        cout << "Pilihan harus berupa angka.\n";
        return 1;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    switch (pilihan) {
        case 1:
            biodata();
            break;
        case 2:
            konversiWaktu();
            break;
        case 3:
            konversiSuhu();
            break;
        case 4:
            klasifikasiKarakter();
            break;
        case 5:
            pembayaranBioskop();
            break;
        default:
            cout << "Pilihan tugas tidak tersedia.\n";
            return 1;
    }

    return 0;
}
