#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n), cnt(n + 1, 0), win(n + 1, 0);
        for (int &x : a) {
            cin >> x;
            cnt[x]++;
        }

        bool ok = true;
        for (int v = 1; v <= n; v++) {
            if (cnt[v] % k != 0) ok = false;
            cnt[v] /= k;
        }
        if (!ok) {
            cout << 0 << '\n';
            continue;
        }

        long long ans = 0;
        int l = 0;
        for (int r = 0; r < n; r++) {
            win[a[r]]++;
            while (win[a[r]] > cnt[a[r]]) win[a[l++]]--;
            ans += r - l + 1;
        }
        cout << ans << '\n';
    }
}
