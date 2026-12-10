#include "MLL.h"

int main() {
    ListMahasiswa L;
    createListMahasiswa_108072500059(L);

    string nama, nim, kode;

    cout << "[INPUT MAHASISWA]" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Masukkan nama mahasiswa: ";
        cin >> nama;
        cout << "Masukkan nim mahasiswa: ";
        cin >> nim;
        cout << endl;
        addMahasiswa_108072500059(L, createElemenMahasiswa_108072500059(nama, nim));
    }

    cout << endl << "[INPUT MATA KULIAH]" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Masukkan nama mata kuliah: ";
        cin >> nama;
        cout << "Masukkan kode mata kuliah: ";
        cin >> kode;
        cout << "Masukkan nim mahasiswa yang ingin di inputkan: ";
        cin >> nim;
        cout << endl;

        adrMahasiswa p = searchMahasiswa_108072500059(L, nim);
        if (p != nullptr) {
            addMataKuliah_108072500059(p, createElemenMataKuliah_108072500059(nama, kode));
        } else {
            cout << "Mahasiswa dengan nim " << nim << " tidak ditemukan." << endl << endl;
        }
    }

    cout << endl << "[TAMPILAN LIST]" << endl;
    displayList_108072500059(L);
    return 0;
}