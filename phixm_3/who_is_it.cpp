#include <bits/stdc++.h>
using namespace std;

struct Student {
    int id;
    string name;
    char section;
    int marks;
};

int main() {
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        Student best{-1, "", 'A', -1};
        for (int i = 0; i < 3; ++i) {
            Student s;
            cin >> s.id >> s.name >> s.section >> s.marks;
            if (s.marks > best.marks ||
               (s.marks == best.marks && s.id < best.id)) {
                best = s;
            }
        }
        cout << best.id << ' ' << best.name << ' ' << best.section << ' ' << best.marks;
        if (T) cout << '\n';
    }
    return 0;
}