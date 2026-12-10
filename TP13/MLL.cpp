#include "MLL.h"

void createListMahasiswa_108072500059(ListMahasiswa &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyMahasiswa_108072500059(ListMahasiswa L) {
    return L.first == nullptr && L.last == nullptr;
}

bool isEmptyMataKuliah_108072500059(adrMahasiswa p) {
    return p->firstMK == nullptr;
}

adrMahasiswa createElemenMahasiswa_108072500059(string nama, string nim) {
    adrMahasiswa p = new elemenMahasiswa;
    p->info.nama = nama;
    p->info.nim = nim;
    p->next = nullptr;
    p->prev = nullptr;
    p->firstMK = nullptr;
    return p;
}

adrMataKuliah createElemenMataKuliah_108072500059(string nama, string kode) {
    adrMataKuliah p = new elemenMataKuliah;
    p->info.nama = nama;
    p->info.kode = kode;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void addMahasiswa_108072500059(ListMahasiswa &L, adrMahasiswa p) {
    if (isEmptyMahasiswa_108072500059(L)) {
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

void addMataKuliah_108072500059(adrMahasiswa &p, adrMataKuliah q) {
    if (isEmptyMataKuliah_108072500059(p)) {
        p->firstMK = q;
    } else {
        adrMataKuliah temp = p->firstMK;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = q;
        q->prev = temp;
    }
}

adrMahasiswa searchMahasiswa_108072500059(ListMahasiswa L, string nim) {
    adrMahasiswa p = L.first;
    adrMahasiswa m = nullptr;

    while (p != nullptr && m == nullptr) {
        if (p->info.nim == nim) {
            m = p;
        }
        p = p->next;
    }
    return m;
}

void displayList_108072500059(ListMahasiswa L) {
    adrMahasiswa p = L.first;
    while (p != nullptr) {
        cout << "mahasiswa: " << p->info.nama << " (" << p->info.nim << ")" << endl;
        cout << "mata kuliah: ";
        adrMataKuliah q = p->firstMK;
        while (q != nullptr) {
            cout << q->info.nama << ", ";
            q = q->next;
        }
        cout << endl << endl;
        p = p->next;
    }
}