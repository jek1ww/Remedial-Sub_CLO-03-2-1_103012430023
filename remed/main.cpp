#include <iostream>
#include "head.h"

using namespace std;

int main() {
    List L;
    createList(L);

    tambahData(L, {"Wortel", "Januari", 500});
    tambahData(L, {"Padi", "Februari", 850});
    tambahData(L, {"Labu", "Maret", 550});
    tambahData(L, {"Jagung", "Maret", 790});
    tambahData(L, {"Padi", "Maret", 1000});

    printList(L);

    address pMax = panenTerbanyak(L);
    if (pMax != nullptr) {
        cout << "\nHasil Panen Terbanyak: "
             << pMax->info.nama << " (" << pMax->info.jumlah << " kg)" << endl;
    } else {
        cout << "\nList Kosong." << endl;
    }

    cout << endl;
    panenBulanan(L, "Maret");
    panenBulanan(L, "Februari");
    panenBulanan(L, "Agustus");

    return 0;
}
