#include <iostream>
#include <vector>
#include <array>
#include <cstdio>
using namespace std;

int main() {
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<array<int, 4>> prefix(n + 1, {0, 0, 0, 0});

    for (int i = 1; i <= n; i++) {
        int breed;
        cin >> breed;

        prefix[i] = prefix[i - 1];
        prefix[i][breed]++;
    }

    while (q--) {
        int a, b;
        cin >> a >> b;

        cout << prefix[b][1] - prefix[a - 1][1] << " "
             << prefix[b][2] - prefix[a - 1][2] << " "
             << prefix[b][3] - prefix[a - 1][3] << '\n';
    }

    return 0;
}