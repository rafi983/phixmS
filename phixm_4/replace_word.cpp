#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore();

    while(t--) {
        string line;
        getline(cin, line);

        int lastSpace = line.rfind(' ');
        string s = line.substr(0, lastSpace);
        string x = line.substr(lastSpace + 1);

        string result = "";
        size_t i = 0;

        while(i < s.length()) {
            if(i + x.length() <= s.length() && s.substr(i, x.length()) == x) {
                result += '#';
                i += x.length();
            } else {
                result += s[i];
                i++;
            }
        }

        cout << result << endl;
    }

    return 0;
}