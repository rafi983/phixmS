#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, capacity;
        cin >> n >> capacity;

        vector<int> weights(n);
        vector<long long> values(n);

        for (int i = 0; i < n; i++) {
            cin >> weights[i];
        }

        for (int i = 0; i < n; i++) {
            cin >> values[i];
        }

        vector<long long> dp(capacity + 1, 0);

        for (int i = 0; i < n; i++) {
            for (int currentWeight = capacity; currentWeight >= weights[i]; currentWeight--) {
                dp[currentWeight] = max(dp[currentWeight], dp[currentWeight - weights[i]] + values[i]);
            }
        }

        cout << dp[capacity];
        if (t > 0) {
            cout << '\n';
        }
    }

    return 0;
}

