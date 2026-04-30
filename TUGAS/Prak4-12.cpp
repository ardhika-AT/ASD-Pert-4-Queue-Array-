#include <iostream>
using namespace std;
#define DMAX 5 

struct DQueue {
    int Ddata[DMAX];
    int awal, akhir;
};

void Dinit(DQueue &Dq) {
    Dq.awal = -1;
    Dq.akhir = -1;
}

bool DisEmpty(DQueue Dq) {
    return (Dq.akhir == -1);
}

bool DisFull(DQueue Dq) {
    return (Dq.akhir == DMAX - 1);
}

void Denqueue(DQueue &Dq, int Dnilai) {
    if (DisFull(Dq)) {
        cout << "Antrean Penuh!\n";
    } else {
        if (DisEmpty(Dq)) {
            Dq.awal = 0;
        }
        Dq.akhir++;
        Dq.Ddata[Dq.akhir] = Dnilai;
        cout << "Data " << Dnilai << " berhasil masuk.\n";
    }
}

void DcariTerbesar(DQueue Dq) {
    if (DisEmpty(Dq)) {
        cout << "Antrean kosong, tidak ada nilai untuk dicari.\n";
        return;
    }
    int DmaxVal = Dq.Ddata[Dq.awal];
    for (int Di = Dq.awal; Di <= Dq.akhir; Di++) {
        if (Dq.Ddata[Di] > DmaxVal) {
            DmaxVal = Dq.Ddata[Di];
        }
    }
    cout << "\nNilai terbesar dalam antrean adalah: " << DmaxVal << endl;
}

void Dtampilkan(DQueue Dq) {
    if (DisEmpty(Dq)) {
        cout << "Antrean Kosong.";
    } else {
        cout << "Isi Antrean: ";
        for (int Di = Dq.awal; Di <= Dq.akhir; Di++) {
            cout << Dq.Ddata[Di] << " ";
        }
    }
    cout << endl;
}

int main() {
    DQueue DQ;
    Dinit(DQ);
    //Contoh Data
    Denqueue(DQ, 25);
    Denqueue(DQ, 88);
    Denqueue(DQ, 45);
    Denqueue(DQ, 92);
    Denqueue(DQ, 30);
    Dtampilkan(DQ);
    DcariTerbesar(DQ);
    return 0;
}