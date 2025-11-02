#include <iostream>
#include <string>
#include <iomanip> // Untuk std::setw dan std::left

using namespace std;

// Jumlah siswa (bisa diubah ke 20)
const int JUMLAH_SISWA = 5;

// Definisi struct studentType
struct studentType {
    string studentFName;
    string studentLName;
    int testScore; // Nama variabel yang benar
    char grade;
};

// --- Deklarasi Prototipe Fungsi ---
void bacaDataSiswa(studentType daftarSiswa[], int jumlah);
void tetapkanGrade(studentType daftarSiswa[], int jumlah);
int cariNilaiTertinggi(const studentType daftarSiswa[], int jumlah);
void cetakSiswaNilaiTertinggi(const studentType daftarSiswa[], int jumlah, int nilaiTertinggi);
void tampilkanHasil(const studentType daftarSiswa[], int jumlah);

// Fungsi main() hanya berisi panggilan fungsi
int main() {
    // Buat array dari struct
    studentType siswa[JUMLAH_SISWA];
    
    // Panggil fungsi untuk mengisi data
    bacaDataSiswa(siswa, JUMLAH_SISWA);
    
    // Panggil fungsi untuk menetapkan grade
    tetapkanGrade(siswa, JUMLAH_SISWA);
    
    // Tampilkan semua data siswa
    tampilkanHasil(siswa, JUMLAH_SISWA);
    
    // Cari dan cetak nilai tertinggi
    int nilaiTertinggi = cariNilaiTertinggi(siswa, JUMLAH_SISWA);
    cout << "\nNilai Tes Tertinggi: " << nilaiTertinggi << endl;
    cout << "Siswa dengan nilai tertinggi:" << endl;
    cetakSiswaNilaiTertinggi(siswa, JUMLAH_SISWA, nilaiTertinggi);

    return 0;
}

// a. Fungsi untuk membaca data siswa ke dalam array (Input Satu Baris)
void bacaDataSiswa(studentType daftarSiswa[], int jumlah) {
    cout << "--- Masukkan Data " << jumlah << " Siswa ---" << endl;
    cout << "Format: NamaDepan NamaBelakang Nilai (contoh: Virgiawan Guntur 100)" << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << "\nSiswa #" << (i + 1) << ": ";
        
        // Membaca tiga input sekaligus dari satu baris
        cin >> daftarSiswa[i].studentFName 
            >> daftarSiswa[i].studentLName 
            >> daftarSiswa[i].testScore; // <-- PERBAIKAN DI SINI

        // Validasi input nilai
        while (daftarSiswa[i].testScore < 0 || daftarSiswa[i].testScore > 100) {
            cout << "  Nilai tidak valid. Masukkan data ulang untuk siswa ini: ";
            // Input ulang jika data tidak valid
            cin >> daftarSiswa[i].studentFName 
                >> daftarSiswa[i].studentLName 
                >> daftarSiswa[i].testScore; // <-- PERBAIKAN DI SINI JUGA
        }
    }
}

// b. Fungsi untuk menetapkan grade yang relevan
void tetapkanGrade(studentType daftarSiswa[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {
        int score = daftarSiswa[i].testScore;
        if (score >= 90) {
            daftarSiswa[i].grade = 'A';
        } else if (score >= 80) {
            daftarSiswa[i].grade = 'B';
        } else if (score >= 70) {
            daftarSiswa[i].grade = 'C';
        } else if (score >= 60) {
            daftarSiswa[i].grade = 'D';
        } else {
            daftarSiswa[i].grade = 'F';
        }
    }
}

// Fungsi tambahan untuk menampilkan semua hasil
void tampilkanHasil(const studentType daftarSiswa[], int jumlah) {
    cout << "\n--- Daftar Nilai Siswa ---" << endl;
    cout << "------------------------------------------------" << endl;
    // Mengatur output agar rata kiri
    cout << left;
    cout << setw(30) << "Nama Siswa" 
         << setw(10) << "Nilai" 
         << "Grade" << endl;
    cout << "------------------------------------------------" << endl;

    for (int i = 0; i < jumlah; i++) {
        // Format nama: "NamaBelakang, NamaDepan"
        string namaLengkap = daftarSiswa[i].studentLName + ", " + daftarSiswa[i].studentFName;
        
        cout << setw(30) << namaLengkap
             << setw(10) << daftarSiswa[i].testScore
             << daftarSiswa[i].grade << endl;
    }
    cout << "------------------------------------------------" << endl;
}

// c. Fungsi untuk menemukan nilai tes tertinggi
int cariNilaiTertinggi(const studentType daftarSiswa[], int jumlah) {
    // Asumsikan nilai tertinggi adalah siswa pertama
    int maxScore = daftarSiswa[0].testScore;
    
    // Mulai loop dari siswa kedua (indeks 1)
    for (int i = 1; i < jumlah; i++) {
        if (daftarSiswa[i].testScore > maxScore) {
            maxScore = daftarSiswa[i].testScore;
        }
    }
    return maxScore;
}

// d. Fungsi untuk mencetak nama siswa yang memiliki nilai tes tertinggi
void cetakSiswaNilaiTertinggi(const studentType daftarSiswa[], int jumlah, int nilaiTertinggi) {
    for (int i = 0; i < jumlah; i++) {
        if (daftarSiswa[i].testScore == nilaiTertinggi) {
            // Cetak dengan format "NamaBelakang, NamaDepan"
            cout << "  - " << daftarSiswa[i].studentLName 
                 << ", " << daftarSiswa[i].studentFName << endl;
        }
    }
}