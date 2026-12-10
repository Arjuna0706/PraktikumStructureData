#include "MLL.h"

int main() {
    ListStudent L;
    adrStudent p;
    adrCourse q;

    createListStudent(L);

    p = createElmStudent("adyra", "10301");
    addStudent(L, p);
    p = createElmStudent("firmanio", "10302");
    addStudent(L, p);
    p = createElmStudent("tamsir", "10303");
    addStudent(L, p);

    addCourseToAllStudents(L, "data-structure", "A101");

    q = createElmCourse("algorithms-programming", "A102");
    p = searchStudent(L, "10301");
    addCourse(p, q);

    q = createElmCourse("probability-theory", "A103");
    p = searchStudent(L, "10302");
    addCourse(p, q);

    q = createElmCourse("english", "A104");
    p = searchStudent(L, "10303");
    addCourse(p, q);

    q = createElmCourse("algorithms-programming", "A102");
    p = searchStudent(L, "10302");
    addCourse(p, q);

    displayList(L);

    p = searchStudent(L, "10301");
    q = searchCourse(p, "A101");
    cout << "mahasiswa " << p->info.nama << " mengambil mata kuliah "
         << q->info.nama << endl;

    p = getTopStudent(L);
    cout << "mahasiswa " << p->info.nama << " mengambil mata kuliah "
         << q->info.nama << endl << endl;

    removeCourseFromAllStudents(L, "A101");

    displayList(L);

    return 0;
}