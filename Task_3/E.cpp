#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<long long> a(n), b(m);

    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];

    long long r = 0;
    int j = 0;

    for (int i = 0; i < n; i++){        
        while (j < m && b[j] < a[i]) j++;

        long long best = 4000000000LL;
        if (j < m) best = min(best, b[j] - a[i]);
        if (j > 0) best = min(best, a[i] - b[j - 1]);
        if (best > r) r = best;
    }

    cout << r << "\n";
    return 0;
}
