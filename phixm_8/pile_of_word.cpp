#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string a, b;
        cin >> a >> b;

        if (a.size() != b.size()) {
            cout << "NO";
        } else {
            vector<int> freq(26, 0);

            for (char ch : a) {
                freq[ch - 'a']++;
            }

            for (char ch : b) {
                freq[ch - 'a']--;
            }

            bool isPileOfWord = true;
            for (int count : freq) {
                if (count != 0) {
                    isPileOfWord = false;
                    break;
                }
            }

            cout << (isPileOfWord ? "YES" : "NO");
        }

        if (t > 0) {
            cout << '\n';
        }
    }

    return 0;
}

