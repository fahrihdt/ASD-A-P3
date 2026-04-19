#include<iostream>
#include<stdlib.h>
using namespace std;

struct Node {
    char INFO;
    Node *LINK;
};
Node *FIRST = NULL, *LAST = NULL;
// Buat dan tambah simpul di paling kanan
void PUSH(char X) {
    Node *P = (Node*) malloc(sizeof(Node));
    P->INFO = X;
    P->LINK = NULL;
    if (FIRST == NULL) {
        FIRST = LAST = P;
    } else {
        LAST->LINK = P;
        LAST = P;
    }
}
// Insert setelah simpul tertentu
void INSERT_SETELAH(char target, char baru) {
    Node *Q = FIRST;
    while (Q != NULL) {
        if (Q->INFO == target) {
            Node *P = (Node*) malloc(sizeof(Node));
            P->INFO = baru;
            P->LINK = Q->LINK;
            Q->LINK = P;
            if (Q == LAST) LAST = P;
            return;
        }
        Q = Q->LINK;
    }
}
// Insert di paling bawah (depan)
void INSERT_BAWAH(char X) {
    Node *P = (Node*) malloc(sizeof(Node));
    P->INFO = X;
    P->LINK = FIRST;
    FIRST = P;
    if (LAST == NULL) LAST = P;
}
// Hapus semua simpul
void HAPUS_SEMUA() {
    Node *Q;
    while (FIRST != NULL) {
        Q = FIRST;
        FIRST = FIRST->LINK;
        free(Q);
    }
    LAST = NULL;
}
// Reset ke tumpukan awal A, B, C
void RESET() {
    HAPUS_SEMUA();
    PUSH('A');
    PUSH('B');
    PUSH('C');
}
void CETAK() {
    Node *Q = FIRST;
    cout << "Tumpukan : ";
    while (Q != NULL) {
        cout << Q->INFO;
        if (Q->LINK != NULL) cout << " -> ";
        Q = Q->LINK;
    }
    cout << endl;
}
int main() {
    cout << "=== STACK LINKED LIST ===" << endl;
    // Tumpukan awal
    RESET();
    cout << "[Awal]  "; CETAK();
    // a. Masukkan D setelah A
    RESET();
    INSERT_SETELAH('A', 'D');
    cout << "[a] D setelah A  : "; CETAK();
    // b. Masukkan E setelah B
    RESET();
    INSERT_SETELAH('B', 'E');
    cout << "[b] E setelah B  : "; CETAK();
    // c. Masukkan F paling bawah, A B C hilang
    HAPUS_SEMUA();
    PUSH('F');
    cout << "[c] F, ABC hilang: "; CETAK();
    // d. Masukkan F paling bawah, A B C masih ada
    RESET();
    INSERT_BAWAH('F');
    cout << "[d] F, ABC ada   : "; CETAK();
    cin.get();
}