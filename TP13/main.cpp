#include "MLL.h"

int main() {
    ListMahasiswa L;
    adrMahasiswa p;
    adrMataKuliah q;
    string nama, nim, kode;

    createListMahasiswa_108072500059(L);

    cout << "[INPUT MAHASISWA]" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Masukkan nama mahasiswa: ";
        cin >> nama;
        cout << "Masukkan nim mahasiswa: ";
        cin >> nim;
        cout << endl;

        p = createElemenMahasiswa_108072500059(nama, nim);
        addMahasiswa_108072500059(L, p);
    }
    cout << endl;

    cout << "[INPUT MATA KULIAH]" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Masukkan nama mata kuliah: ";
        cin >> nama;
        cout << "Masukkan kode mata kuliah: ";
        cin >> kode;
        cout << "Masukkan nim mahasiswa yang ingin di inputkan: ";
        cin >> nim;
        cout << endl;

        p = searchMahasiswa_108072500059(L, nim);
        if (p != nullptr) {
            q = createElemenMataKuliah_108072500059(nama, kode);
            addMataKuliah_108072500059(p, q);
        } else {
            cout << "Mahasiswa dengan nim " << nim << " tidak ditemukan." << endl << endl;
        }
    }
    cout << endl;

    cout << "[TAMPILAN LIST]" << endl;
    displayList_108072500059(L);

    return 0;
}