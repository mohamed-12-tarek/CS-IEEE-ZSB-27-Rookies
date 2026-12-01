#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    vector<long long> pre(n + 1, 0), suf(n + 2, 0);

    for (int i = 0; i < n; i++)
        pre[i + 1] = gcd(pre[i], a[i]);

    for (int i = n - 1; i >= 0; i--)
        suf[i] = gcd(suf[i + 1], a[i]);

    long long ans = 0;
    for (int i = 0; i < n; i++)
        ans = max(ans, gcd(pre[i], suf[i + 1]));

    cout << ans << '\n';
    return 0;
}