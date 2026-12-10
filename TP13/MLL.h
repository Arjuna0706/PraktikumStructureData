#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

typedef struct elemenMahasiswa *adrMahasiswa;
typedef struct elemenMataKuliah *adrMataKuliah;

struct Mahasiswa {
    string nama;
    string nim;
};

struct MataKuliah {
    string nama;
    string kode;
};

struct elemenMahasiswa {
    Mahasiswa info;
    adrMahasiswa next;
    adrMahasiswa prev;
    adrMataKuliah firstMK;
};

struct elemenMataKuliah {
    MataKuliah info;
    adrMataKuliah next;
    adrMataKuliah prev;
};

struct ListMahasiswa {
    adrMahasiswa first;
    adrMahasiswa last;
};

void createListMahasiswa_108072500059(ListMahasiswa &L);
bool isEmptyMahasiswa_108072500059(ListMahasiswa L);
bool isEmptyMataKuliah_108072500059(adrMahasiswa p);
adrMahasiswa createElemenMahasiswa_108072500059(string nama, string nim);
adrMataKuliah createElemenMataKuliah_108072500059(string nama, string kode);
void addMahasiswa_108072500059(ListMahasiswa &L, adrMahasiswa p);
void addMataKuliah_108072500059(adrMahasiswa &p, adrMataKuliah q);
adrMahasiswa searchMahasiswa_108072500059(ListMahasiswa L, string nim);
void displayList_108072500059(ListMahasiswa L);

#endif