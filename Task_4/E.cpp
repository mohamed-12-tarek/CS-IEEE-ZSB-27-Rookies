#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long x, sum = 0, ans = 0;
    cin >> n >> x;
    vector<int> a(n);
    for (int &v : a) cin >> v;

    int l = 0;
    for (int r = 0; r < n; r++) {
        sum += a[r];
        while (sum > x) sum -= a[l++];
        if (sum == x) ans++;
    }
    cout << ans << endl;
}
