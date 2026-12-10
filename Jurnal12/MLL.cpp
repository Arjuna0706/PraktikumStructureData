#include "MLL.h"

void createListStudent(ListStudent &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyStudent(ListStudent L) {
    return L.first == nullptr && L.last == nullptr;
}

bool isEmptyCourse(adrStudent p) {
    return p->firstCourse == nullptr;
}

adrStudent createElmStudent(string nama, string nim) {
    adrStudent p = new elmStudent;
    p->info.nama = nama;
    p->info.nim = nim;
    p->next = nullptr;
    p->prev = nullptr;
    p->firstCourse = nullptr;
    return p;
}

adrCourse createElmCourse(string nama, string kode) {
    adrCourse p = new elmCourse;
    p->info.nama = nama;
    p->info.kode = kode;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void addStudent(ListStudent &L, adrStudent p) {
    if (isEmptyStudent(L)) {
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

void addCourse(adrStudent &p, adrCourse q) {
    if (isEmptyCourse(p)) {
        p->firstCourse = q;
    } else {
        adrCourse temp = p->firstCourse;
        while (temp != nullptr && temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = q;
        q->prev = temp;
    }
}

adrStudent searchStudent(ListStudent L, string nim) {
    adrStudent p = L.first;
    adrStudent m = nullptr;

    while (p != nullptr && m == nullptr) {
        if (p->info.nim == nim) {
            m = p;
        }
        p = p->next;
    }
    return m;
}


adrCourse searchCourse(adrStudent p, string kode) {
    adrCourse c = p->firstCourse;
    adrCourse m = nullptr;

    while (c != nullptr && m == nullptr) {
        if (c->info.kode == kode) {
            m = c;
        }
        c = c->next;
    }
    return m;
}

void addCourseToAllStudents(ListStudent L, string nama, string kode) {
    adrStudent p = L.first;
    while (p != nullptr) {
        if (searchCourse(p, kode) == nullptr) {
            adrCourse q = createElmCourse(nama, kode);
            addCourse(p, q);
        }
        p = p->next;
    }
}

void removeCourseFromAllStudents(ListStudent L, string kode) {
    adrStudent p = L.first;
    while (p != nullptr) {
        adrCourse c = searchCourse(p, kode);
        if (c != nullptr) {
            if (c == p->firstCourse) {
                p->firstCourse = c->next;
                if (p->firstCourse != nullptr) {
                    p->firstCourse->prev = nullptr;
                }
            } else {
                c->prev->next = c->next;
                if (c->next != nullptr) {
                    c->next->prev = c->prev;
                }
            }
            c->next = nullptr;
            c->prev = nullptr;
            delete c;
        }
        p = p->next;
    }
}

int countCourse(adrStudent p) {
    int n = 0;
    adrCourse c = p->firstCourse;
    while (c != nullptr) {
        n++;
        c = c->next;
    }
    return n;
}

adrStudent getTopStudent(ListStudent L) {
    adrStudent p = L.first;
    adrStudent top = nullptr;
    int maxCount = -1;

    while (p != nullptr) {
        int n = countCourse(p);
        if (n > maxCount) {
            maxCount = n;
            top = p;
        }
        p = p->next;
    }
    return top;
}

void displayList(ListStudent L) {
    adrStudent p = L.first;
    while (p != nullptr) {
        cout << "mahasiswa: " << p->info.nama << " (" << p->info.nim << ")" << endl;
        cout << "mata kuliah: ";
        adrCourse c = p->firstCourse;
        while (c != nullptr) {
            cout << c->info.nama << ", ";
            c = c->next;
        }
        cout << endl << endl;
        p = p->next;
    }
}