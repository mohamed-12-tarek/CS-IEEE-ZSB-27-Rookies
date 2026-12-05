#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> h(n), b(m);

    for (int i = 0; i < n; i++) cin >> h[i];
    for (int i = 0; i < m; i++) cin >> b[i];

    sort(h.begin(), h.end());
    sort(b.begin(), b.end());
    bool ok = true;
    for (int i = 0; i < k; i++) {
        if (h[i] > b[m - k + i]) {
            ok = false;
            break;
        }
    }
    cout << (ok ? "Yes" : "No") << "\n";
    return 0;
}
