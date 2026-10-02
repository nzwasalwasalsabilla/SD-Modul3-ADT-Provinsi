#include <iostream>
#include "List.h"
using namespace std;

void createList(List &L) {
    L.first = NULL;
}

Address buatNode(string tim1, string tim2, string skor) {
    Address P = new ElmList;   // allocate(P)
    P->info.tim1 = tim1;
    P->info.tim2 = tim2;
    P->info.skor = skor;
    P->next = NULL;
    return P;
}

// ================= INSERT =================

// (a) Insert First
void insertFirst(List &L, Address P) {
    P->next = L.first;
    L.first = P;
}

// (b) Insert Last
void insertLast(List &L, Address P) {
    if (L.first == NULL) {
        L.first = P;
        return;
    }
    Address Q = L.first;
    while (Q->next != NULL) {
        Q = Q->next;
    }
    Q->next = P;
}

// (c) Insert After (prec = node acuan, P disisipkan setelah prec)
void insertAfter(Address prec, Address P) {
    P->next = prec->next;
    prec->next = P;
}

// ================= DELETE =================

// (d) Delete First
void deleteFirst(List &L) {
    if (L.first == NULL) return; // list kosong
    Address P = L.first;
    L.first = P->next;
    P->next = NULL;
    delete P;     // deallocate(P)
}

// (e) Delete Last
void deleteLast(List &L) {
    if (L.first == NULL) return;    // list kosong
    if (L.first->next == NULL) {    // cuma 1 elemen
        delete L.first;
        L.first = NULL;
        return;
    }
    Address Q = L.first;
    while (Q->next->next != NULL) {
        Q = Q->next;
    }
    Address P = Q->next;
    Q->next = NULL;
    delete P;
}

// (f) Delete After (hapus node setelah prec)
void deleteAfter(Address prec) {
    if (prec == NULL || prec->next == NULL) return;
    Address P = prec->next;
    prec->next = P->next;
    P->next = NULL;
    delete P;
}

// ================= PRINT (bantu ngecek, bukan bagian soal) =================
void tampilkan(const List &L) {
    Address Q = L.first;
    if (Q == NULL) {
        cout << "(list kosong)" << endl;
        return;
    }
    while (Q != NULL) {
        cout << Q->info.tim1 << " vs " << Q->info.tim2 << " " << Q->info.skor;
        if (Q->next != NULL) cout << "  ->  ";
        Q = Q->next;
    }
    cout << endl;
}