#include "head.h"

void createList(List &L) {
    L.first = nullptr;
}

address createNewElm(tPanen data) {
    address P = new elmList;
    P->info = data;
    P->next = nullptr;
    return P;
}

void tambahData(List &L, tPanen data) {
    address P = createNewElm(data);
    P->next = L.first;
    L.first = P;
}

address panenTerbanyak(List L) {
    if (L.first == nullptr) {
        return nullptr;
    }

    address P = L.first;
    address PMax = L.first;

    while (P != nullptr) {
        if (P->info.jumlah > PMax->info.jumlah) {
            PMax = P;
        }
        P = P->next;
    }
    return PMax;
}

void panenBulanan(List L, string bulanCari) {
    cout << "Tanaman yang dipanen bulan " << bulanCari << ": ";
    address P = L.first;
    bool found = false;

    while (P != nullptr) {
        if (P->info.bulan == bulanCari) {
            cout << P->info.nama << " ";
            found = true;
        }
        P = P->next;
    }

    if (!found) {
        cout << "(Tidak ada)";
    }
    cout << endl;
}

void printList(List L) {
    address P = L.first;
    cout << "\n--- Data Panen Keseluruhan ---" << endl;
    while (P != nullptr) {
        cout << "Tanaman: " << P->info.nama
             << ", Bulan: " << P->info.bulan
             << ", Jumlah: " << P->info.jumlah << " kg" << endl;
        P = P->next;
    }
    cout << "------------------------------" << endl;
}
