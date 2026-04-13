#include <iostream>

using namespace std;

int main() {
    long long n;
    cin >> n;

    if (n == 0) {
        cout << 0;
        return 0;
    }
    if (n == 1 || n == 2) {
        cout << 1;
        return 0;
    }
    if (n == 3) {
        cout << 2;
        return 0;
    }

    unsigned long long t0 = 0, t1 = 1, t2 = 1, t3 = 2;

    for (long long i = 4; i <= n; i++) {
        unsigned long long current = t0 + t1 + t2 + t3;
        t0 = t1;
        t1 = t2;
        t2 = t3;
        t3 = current;
    }

    cout << t3;
    return 0;
}

