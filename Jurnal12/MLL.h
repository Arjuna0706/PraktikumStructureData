 #ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

typedef struct elmStudent *adrStudent;
typedef struct elmCourse *adrCourse;

struct Student {
    string nama;
    string nim;
};

struct Course {
    string nama;
    string kode;
};

struct elmStudent {
    Student info;
    adrStudent next;
    adrStudent prev;
    adrCourse firstCourse;
};

struct elmCourse {
    Course info;
    adrCourse next;
    adrCourse prev;
};

struct ListStudent {
    adrStudent first;
    adrStudent last;
};

void createListStudent(ListStudent &L);
bool isEmptyStudent(ListStudent L);
bool isEmptyCourse(adrStudent p);
adrStudent createElmStudent(string nama, string nim);
adrCourse createElmCourse(string nama, string kode);
void addStudent(ListStudent &L, adrStudent p);
void addCourse(adrStudent &p, adrCourse q);
adrStudent searchStudent(ListStudent L, string nim);

adrCourse searchCourse(adrStudent p, string kode);
void addCourseToAllStudents(ListStudent L, string nama, string kode);
void removeCourseFromAllStudents(ListStudent L, string kode);
int countCourse(adrStudent p);
adrStudent getTopStudent(ListStudent L);
void displayList(ListStudent L);

#endif 