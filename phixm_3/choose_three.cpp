#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int N, S;
        cin >> N >> S;
        int A[N];
        for (int i = 0; i < N; ++i) cin >> A[i];

        if (N < 3) {
            cout << "NO";
            if (T) cout << '\n';
            continue;
        }

        sort(A, A + N);
        bool ok = false;
        for (int i = 0; i < N - 2 && !ok; ++i) {
            int target = S - A[i];
            int l = i + 1, r = N - 1;
            while (l < r) {
                int sum = A[l] + A[r];
                if (sum == target) {
                    ok = true;
                    break;
                } else if (sum < target) {
                    ++l;
                } else {
                    --r;
                }
            }
        }
        cout << (ok ? "YES" : "NO");
        if (T) cout << '\n';
    }
    return 0;
}