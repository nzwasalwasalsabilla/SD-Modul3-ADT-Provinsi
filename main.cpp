#include <iostream>
#include "List.h"
using namespace std;

int main() {
    List L;
    createList(L);

    // ===== Contoh kumpulan node awal =====
    // L.first -> MU vs Chelsea 2-1 -> Real Madrid vs Arsenal 1-1
    insertLast(L, buatNode("MU", "Chelsea", "2-1"));
    insertLast(L, buatNode("Real Madrid", "Arsenal", "1-1"));

    // P -> Barca vs Liverpool 3-0 (node lepas, belum disambung)
    Address P = buatNode("Barca", "Liverpool", "3-0");

    cout << "List awal:\n";
    tampilkan(L);

    // (a) Insert First: P (Barca vs Liverpool) jadi node pertama
    insertFirst(L, P);
    cout << "\n(a) Setelah InsertFirst:\n";
    tampilkan(L);

    // (b) Insert Last: node baru Bayern vs PSG 2-0 ditaruh di belakang
    Address P2 = buatNode("Bayern", "PSG", "2-0");
    insertLast(L, P2);
    cout << "\n(b) Setelah InsertLast:\n";
    tampilkan(L);

    // (c) Insert After: node baru Juve vs Inter 1-0 disisipkan setelah L.first
    Address P3 = buatNode("Juve", "Inter", "1-0");
    insertAfter(L.first, P3);
    cout << "\n(c) Setelah InsertAfter (setelah node pertama):\n";
    tampilkan(L);

    // (d) Delete First: node pertama (Barca vs Liverpool) dihapus & deallocate
    deleteFirst(L);
    cout << "\n(d) Setelah DeleteFirst:\n";
    tampilkan(L);

    // (e) Delete Last: node terakhir (Bayern vs PSG) dihapus & deallocate
    deleteLast(L);
    cout << "\n(e) Setelah DeleteLast:\n";
    tampilkan(L);

    // (f) Delete After: node setelah L.first (MU vs Chelsea) dihapus & deallocate
    deleteAfter(L.first);
    cout << "\n(f) Setelah DeleteAfter (node setelah node pertama):\n";
    tampilkan(L);

    return 0;
}