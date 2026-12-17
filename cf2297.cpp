#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long calc_cost(const vector<int>& v) {
    long long total = 0;
    int cur_max = v[0];
    for (int val : v) {
        cur_max = max(cur_max, val);
        total += cur_max;
    }
    return total;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;

        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        for (int i = 1; i <= n; i++) {
            long long best = 0;
            for (int pos = 0; pos <= i; pos++) {
                vector<int> temp;
                temp.reserve(i + 1);
                for (int j = 0; j < pos; j++) {
                    temp.push_back(arr[j]);
                }
                temp.push_back(static_cast<int>(x));
                for (int j = pos; j < i; j++) {
                    temp.push_back(arr[j]);
                }
                best = max(best, calc_cost(temp));
            }
            if (i > 1) cout << ' ';
            cout << best;
        }
        cout << '\n';
    }
    return 0;
}
