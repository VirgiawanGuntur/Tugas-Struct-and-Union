#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

const int JUMLAH_SISWA = 5;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void bacaDataSiswa(studentType daftarSiswa[], int jumlah);
void tetapkanGrade(studentType daftarSiswa[], int jumlah);
int cariNilaiTertinggi(const studentType daftarSiswa[], int jumlah);
void cetakSiswaNilaiTertinggi(const studentType daftarSiswa[], int jumlah, int nilaiTertinggi);
void tampilkanHasil(const studentType daftarSiswa[], int jumlah);

int main() {
    studentType siswa[JUMLAH_SISWA];
    
    bacaDataSiswa(siswa, JUMLAH_SISWA);
    
    tetapkanGrade(siswa, JUMLAH_SISWA);
    
    tampilkanHasil(siswa, JUMLAH_SISWA);
    
    int nilaiTertinggi = cariNilaiTertinggi(siswa, JUMLAH_SISWA);
    cout << "\nNilai Tes Tertinggi: " << nilaiTertinggi << endl;
    cout << "Siswa dengan nilai tertinggi:" << endl;
    cetakSiswaNilaiTertinggi(siswa, JUMLAH_SISWA, nilaiTertinggi);

    return 0;
}

void bacaDataSiswa(studentType daftarSiswa[], int jumlah) {
    cout << "--- Masukkan Data " << jumlah << " Siswa ---" << endl;
    cout << "Format: NamaDepan NamaBelakang Nilai (contoh: Virgiawan Guntur 100)" << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << "\nSiswa #" << (i + 1) << ": ";
        
        cin >> daftarSiswa[i].studentFName 
            >> daftarSiswa[i].studentLName 
            >> daftarSiswa[i].testScore; 

        while (daftarSiswa[i].testScore < 0 || daftarSiswa[i].testScore > 100) {
            cout << "  Nilai tidak valid. Masukkan data ulang untuk siswa ini: ";
            
            cin >> daftarSiswa[i].studentFName 
                >> daftarSiswa[i].studentLName 
                >> daftarSiswa[i].testScore; 
        }
    }
}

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

void tampilkanHasil(const studentType daftarSiswa[], int jumlah) {
    cout << "\n--- Daftar Nilai Siswa ---" << endl;
    cout << "------------------------------------------------" << endl;

    cout << left;
    cout << setw(30) << "Nama Siswa" 
         << setw(10) << "Nilai" 
         << "Grade" << endl;
    cout << "------------------------------------------------" << endl;

    for (int i = 0; i < jumlah; i++) {
        string namaLengkap = daftarSiswa[i].studentLName + ", " + daftarSiswa[i].studentFName;
        
        cout << setw(30) << namaLengkap
             << setw(10) << daftarSiswa[i].testScore
             << daftarSiswa[i].grade << endl;
    }
    cout << "------------------------------------------------" << endl;
}

int cariNilaiTertinggi(const studentType daftarSiswa[], int jumlah) {

    int maxScore = daftarSiswa[0].testScore;
    
    for (int i = 1; i < jumlah; i++) {
        if (daftarSiswa[i].testScore > maxScore) {
            maxScore = daftarSiswa[i].testScore;
        }
    }
    return maxScore;
}

void cetakSiswaNilaiTertinggi(const studentType daftarSiswa[], int jumlah, int nilaiTertinggi) {
    for (int i = 0; i < jumlah; i++) {
        if (daftarSiswa[i].testScore == nilaiTertinggi) {
            cout << "  - " << daftarSiswa[i].studentLName 
                 << ", " << daftarSiswa[i].studentFName << endl;
        }
    }

}
