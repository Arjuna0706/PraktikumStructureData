#include "MLL.h"

void createListMahasiswa_108072500059(ListMahasiswa &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyMahasiswa_108072500059(ListMahasiswa L) {
    return (L.first == nullptr && L.last == nullptr);
}

bool isEmptyMataKuliah_108072500059(adrMahasiswa p) {
    return (p->firstMK == nullptr);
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
    adrMataKuliah q = new elemenMataKuliah;
    q->info.nama = nama;
    q->info.kode = kode;
    q->next = nullptr;
    q->prev = nullptr;
    return q;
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
        adrMataKuliah bantu = p->firstMK;
        while (bantu->next != nullptr) {
            bantu = bantu->next;
        }
        bantu->next = q;
        q->prev = bantu;
    }
}

adrMahasiswa searchMahasiswa_108072500059(ListMahasiswa L, string nim) {
    adrMahasiswa p = L.first;
    while (p != nullptr) {
        if (p->info.nim == nim) {
            return p;
        }
        p = p->next;
    }
    return nullptr;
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