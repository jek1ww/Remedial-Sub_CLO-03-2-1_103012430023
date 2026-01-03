#ifndef SLL_H_INCLUDED
#define SLL_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

typedef struct elmList *address;

struct tPanen {
    string nama;
    string bulan;
    int jumlah;
};

struct elmList {
    tPanen info;
    address next;
};

struct List {
    address first;
};

void createList(List &L);

address createNewElm(tPanen data);

void tambahData(List &L, tPanen data);

address panenTerbanyak(List L);

void panenBulanan(List L, string bulanCari);

void printList(List L);

#endif // SLL_H_INCLUDED
