#include <iostream>
#include <string>
#include <list>
#include <algorithm>

using namespace std;

int main() {
    list<string> l;
    string val;
    while(cin >> val && val != "end") {
        l.push_back(val);
    }

    int q;
    cin >> q;

    auto cur = l.begin();

    while(q--) {
        string cmd;
        cin >> cmd;
        if(cmd == "visit") {
            string address;
            cin >> address;
            auto it = find(l.begin(), l.end(), address);
            if(it != l.end()) {
                cur = it;
                cout << *cur << endl;
            } else {
                cout << "Not Available" << endl;
            }
        }
        else if(cmd == "next") {
            auto next_pos = cur;
            next_pos++;
            if(next_pos != l.end()) {
                cur = next_pos;
                cout << *cur << endl;
            } else {
                cout << "Not Available" << endl;
            }
        }
        else if(cmd == "prev") {
            if(cur != l.begin()) {
                cur--;
                cout << *cur << endl;
            } else {
                cout << "Not Available" << endl;
            }
        }
    }
    return 0;
}
