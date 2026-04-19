#include<stdio.h>
#include<iostream>
#include<stdlib.h>
#include<string.h>
using namespace std;

void BUAT_SIMPUL(int X);
void AWAL();
void CETAK();
void INSERTKANAN();

struct Node {
    int INFO;
    struct Node *LINK;
};
typedef struct Node Simpul;
Simpul *P, *FIRST, *LAST, *Q;
int X;
int main() {
    int N;
    FIRST = NULL;
    cout << "Masukkan jumlah data: ";
    cin >> N;
    cout << "Masukkan " << N << " data:" << endl;
    for (int I = 0; I < N; I++) {
        cout << "Data ke-" << (I+1) << ": "; cin >> X;
        BUAT_SIMPUL(X);
        if (I == 0)
            AWAL();
        else
            INSERTKANAN();
    }
    cout << "\nNilai Sebelum Dilakukan Insert Kanan :";
    CETAK();
    cout << "\nMasukkan nilai yang ingin di-insert kanan:"; cin >> X;
    BUAT_SIMPUL(X);
    INSERTKANAN();
    cout << "\nNilai Setelah Dilakukan Insert Kanan :";
    CETAK();
    cout << endl;
    cin.get();
}
void BUAT_SIMPUL(int X) {
    P = (Simpul*) malloc(sizeof(Simpul));
    if (P != NULL) {
        P->INFO = X;
    } else {
        cout << "Pembuatan Simpul Tidak Berhasil" << endl;
        cin.get();
        exit(1);
    }
}
void AWAL() {
    FIRST = P;
    LAST = P;
    P->LINK = NULL;
}
void INSERTKANAN() {
    LAST->LINK = P;
    LAST = P;
    P->LINK = NULL;
}
void CETAK() {
    Q = FIRST;
    while (Q != NULL) {
        cout << " " << Q->INFO;
        Q = Q->LINK;
    }
}