#include <iostream>
#include <string>
using namespace std;
#define true 1
#define false 0

// Deklarasi struktur data nilai MK
typedef struct {
    string Dnpm;
    string Dnama_mhs;
    double Dnilai;
} DNilaiMK;

// Deklarasi queue menggunakan array
typedef struct {
    int first;
    int last;
    DNilaiMK DDat[10];
} Dqueue;

// Deklarasi fungsi membuat queue kosong
void DbuatQUkosong(Dqueue *DQ) {
    (*DQ).first = -1;
    (*DQ).last = -1;
}

// Deklarasi fungsi nilai TRUE apabila queue Kosong
bool DisKosong(Dqueue DQ) {
    bool Dhasil = false;
    if (DQ.first == -1) {
        Dhasil = true;
    }
    return Dhasil;
}

// Deklarasi fungsi nilai TRUE apabila queue Penuh
bool DisPenuh(Dqueue DQ) {
    bool Dhasil = false;
    if (DQ.last == 9) {
        Dhasil = true;
    }
    return Dhasil;
}

// Deklarasi fungsi memasukkan elemen ke dalam queue
void DADD(string Dnpm, string Dnama_mhs, double Dnilai, Dqueue *DQ) {
    if (DisKosong(*DQ) == 1) {
        // Jika Queue Kosong
        (*DQ).first = 0;
        (*DQ).last = 0;
        (*DQ).DDat[0].Dnpm = Dnpm;
        (*DQ).DDat[0].Dnama_mhs = Dnama_mhs;
        (*DQ).DDat[0].Dnilai = Dnilai;
    } else {
        if (DisPenuh(*DQ) != 1) {
            // Jika Queue Tidak Kosong
            (*DQ).last = (*DQ).last + 1;
            (*DQ).DDat[(*DQ).last].Dnpm = Dnpm;
            (*DQ).DDat[(*DQ).last].Dnama_mhs = Dnama_mhs;
            (*DQ).DDat[(*DQ).last].Dnilai = Dnilai;
        } else {
            // Jika Queue PENUH
            cout << "QUEUE PENUH" << endl;
        }
    }
}

// Deklarasi fungsi mengeluarkan/menghapuskan elemen keluar queue
void DDEL(Dqueue *DQ) {
    if ((*DQ).last == 0) {
        (*DQ).first = -1;
        (*DQ).last = -1;
    } else {
        // Menggeser Elemen Ke Depan
        int Di;
        for (Di = ((*DQ).first + 1); Di <= (*DQ).last; Di++) {
            (*DQ).DDat[Di - 1].Dnpm = (*DQ).DDat[Di].Dnpm;
            (*DQ).DDat[Di - 1].Dnama_mhs = (*DQ).DDat[Di].Dnama_mhs;
            (*DQ).DDat[Di - 1].Dnilai = (*DQ).DDat[Di].Dnilai;
        }
        (*DQ).last = (*DQ).last - 1;
    }
}

// Deklarasi fungsi menampilkan isi queue
void DCetakQueue(Dqueue DQ) {
    if (DQ.first != -1) {
        cout << " MENAMPILKAN QUEUE " << endl;
        cout << " ~~~~~~~~~~~~~~~~~ " << endl;
        int Di;
        for (Di = DQ.last; Di >= DQ.first; Di--) {
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
            cout << "Elemen ke            : " << Di << endl;
            cout << "Nomor Pokok Mahasiswa : " << DQ.DDat[Di].Dnpm << endl;
            cout << "Nama Mahasiswa        : " << DQ.DDat[Di].Dnama_mhs << endl;
            cout << "Nilai Mahasiswa       : " << DQ.DDat[Di].Dnilai << endl;
            cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        }
    } else {
        cout << "Queue Kosong " << endl;
    }
}

int main() {
    Dqueue DQ;
    DbuatQUkosong(&DQ);
    DCetakQueue(DQ);
    cout << endl;
    cout << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    DADD("4523210666", "Budi", 88.75, &DQ);
    DADD("4523210777", "Susi", 78.85, &DQ);
    DADD("4523210888", "Nuri", 98.65, &DQ);
    DADD("4523210999", "Bimo", 68.55, &DQ);
    DADD("4523210555", "Arif", 78.85, &DQ);
    DADD("4523210444", "Rido", 98.65, &DQ);
    DADD("4523210222", "Ella", 68.55, &DQ);
    DCetakQueue(DQ);
    cout << "================================" << endl;
    cout << endl;
    cout << endl;
    DDEL(&DQ);
    DCetakQueue(DQ);
    cout << endl;
    cout << endl;
    DDEL(&DQ);
    DCetakQueue(DQ);
    cout << "================================" << endl;
    return 0;
}