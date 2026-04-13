#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Student {
    string name;
    int cls;
    char section;
    int id;
    int math_marks;
    int eng_marks;

    int getTotalMarks() const {
        return math_marks + eng_marks;
    }
};

bool compareStudents(const Student& a, const Student& b) {
    int totalA = a.getTotalMarks();
    int totalB = b.getTotalMarks();

    if(totalA != totalB) {
        return totalA > totalB;
    }
    return a.id < b.id;
}

int main() {
    int n;
    cin >> n;

    vector<Student> students(n);

    for(int i = 0; i < n; i++) {
        cin >> students[i].name >> students[i].cls >> students[i].section
            >> students[i].id >> students[i].math_marks >> students[i].eng_marks;
    }

    sort(students.begin(), students.end(), compareStudents);

    for(int i = 0; i < n; i++) {
        cout << students[i].name << " " << students[i].cls << " "
             << students[i].section << " " << students[i].id << " "
             << students[i].math_marks << " " << students[i].eng_marks << endl;
    }

    return 0;
}

