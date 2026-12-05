#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long t;
    cin >> n >> t;

    vector<long long> k(n);
    long long mn = k.empty() ? 0 : 0;
    for (int i = 0; i < n; i++) {
        cin >> k[i];
        if (i == 0 || k[i] < mn) mn = k[i];
    }

    long long lo = 1, hi = mn * t, ans = hi;
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        long long made = 0;
      
        for (int i = 0; i < n; i++) {
            made += mid / k[i];
            if (made >= t) break;
        }

        if (made >= t) {
            ans = mid;
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    cout << ans << "\n";
    return 0;
}
