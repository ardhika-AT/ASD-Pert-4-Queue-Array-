#include <iostream>
#include <string.h>
using namespace std;
#define DMAX 100
#define true 1
#define false 0

struct Dbiodata {
    char Dnama[20];
    int Dusia;
};

struct Dbiodata Dmhs;
struct Dbiodata Dqueue[DMAX];

// Prototipe Fungsi
void Dinit(void);
int Dfull(void);
int Dempty(void);
struct Dbiodata Dentridata(void);
void Denqueue(struct Dbiodata Dmhs);
struct Dbiodata Ddequeue(void);
void Ddisplay(struct Dbiodata Dmhs);
void Dbaca(void);
int awal, akhir;
char Dnocomment[10];

int main() {
    char Dpilih;
    cout << "== Program Entri Data Mahasiswa ==\n";
    Dinit();
    do {
        cout << "MENU PILIHAN :\n";
        cout << "1. Input Data\n";
        cout << "2. Hapus Data\n";
        cout << "3. Lihat Daftar Mahasiswa\n";
        cout << "4. Hapus Semua Data\n";
        cout << "5. Selesai.\n";
        cout << "Pilih 1 sd 5 : ";
        cin >> Dpilih;
        switch(Dpilih) {
            case '1' : 
                Dmhs = Dentridata(); 
                Denqueue(Dmhs); 
                break;
            case '2' : 
                cout << "\nData yang dihapus : \n";
                Dmhs = Ddequeue(); 
                Ddisplay(Dmhs); 
                break;
            case '3' : 
                Dbaca(); 
                break;
            case '4' : 
                Dinit(); 
                cout << "\nData telah dikosongkan\n";
                break;
            case '5' : 
                break;
            default : 
                cout << "Pilih 1 sd 5!";
                break;
        }
        cout << "\n";
    } while(Dpilih != '5');
    return 0;
}

void Dinit(void) {
    awal = -1;
    akhir = -1;
}

void Denqueue(struct Dbiodata Dmhs) {
    if(Dempty() == true) {
        awal = 0;
        akhir = 0;
        Dqueue[awal] = Dmhs;
    } else if(Dfull() != true) {
        akhir++;
        Dqueue[akhir] = Dmhs;
    } else {
        cout << "Queue sudah penuh... \n";
    }
}

struct Dbiodata Ddequeue(void) {
    int Di;
    if(Dempty() != true) {
        Dmhs = Dqueue[awal];
        // Menggeser data ke depan (Shift Left)
        for(Di = awal; Di < akhir; Di++) {
            Dqueue[Di] = Dqueue[Di+1];
        }
        akhir--;
        return(Dmhs);
    } else {
        cout << "Queue kosong... \n";
    }
}

int Dfull(void) {
    if(akhir == DMAX - 1) return(true);
    else return(false);
}

int Dempty(void) {
    if(akhir == -1) return(true);
    else return(false);
}

void Dbaca(void) {
    int Di;
    cout << "\nIsi Queue : \n";
    if(Dempty() != true) {
        for(Di = awal; Di <= akhir; Di++) {
            Ddisplay(Dqueue[Di]);
        }
    } else {
        cout << "Data kosong.";
    }
    cout << "\n";
}

struct Dbiodata Dentridata(void) {
    struct Dbiodata Dmhs;
    cout << "\n";
    cout << "Masukkan Nama : "; cin >> Dmhs.Dnama;
    cout << "Masukkan Usia : "; cin >> Dmhs.Dusia;
    return(Dmhs);
}

void Ddisplay(struct Dbiodata Dmhs) {
    cout << "\n";
    cout << "Nama : " << Dmhs.Dnama << "\n";
    cout << "Usia : " << Dmhs.Dusia << "\n";
}