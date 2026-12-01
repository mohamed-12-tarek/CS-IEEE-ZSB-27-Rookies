#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int MAXT = 200000;
    int n, k, q;
    cin >> n >> k >> q;

    vector<int> diff(MAXT + 2, 0);
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        diff[l]++;
        diff[r + 1]--;
    }

    vector<int> pre(MAXT + 1, 0);
    int cnt = 0;
    for (int t = 1; t <= MAXT; t++) {
        cnt += diff[t];
        pre[t] = pre[t - 1] + (cnt >= k ? 1 : 0);
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << pre[b] - pre[a - 1] << '\n';
    }

    return 0;
}