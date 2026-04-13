#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    string line;

    while (getline(cin, line)) {
        string letters = "";

        for (int i = 0; i < line.length(); i++) {
            if (line[i] >= 'a' && line[i] <= 'z') {
                letters += line[i];
            }
        }

        int len = letters.length();
        sort(&letters[0], &letters[0] + len);

        cout << letters << endl;
    }

    return 0;
}