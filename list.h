#ifndef LIST_H
#define LIST_H

#include "Infotype.h"

// type Address : pointer to ElmList
// type ElmList : < info : Infotype, next : Address >
struct ElmList {
    Infotype info;
    ElmList* next;
};
typedef ElmList* Address;

// type List : < first : Address >
struct List {
    Address first;
};

// ===== util =====
void createList(List &L);
Address buatNode(string tim1, string tim2, string skor);
void tampilkan(const List &L);

// ===== insert =====
void insertFirst(List &L, Address P);
void insertLast(List &L, Address P);
void insertAfter(Address prec, Address P); // prec = node acuan (bukan node pertama)

// ===== delete =====
void deleteFirst(List &L);
void deleteLast(List &L);
void deleteAfter(Address prec);  // hapus node setelah prec

#endif