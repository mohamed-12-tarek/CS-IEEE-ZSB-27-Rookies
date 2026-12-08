#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> w(n);
        for (int &x : w) cin >> x;

        int l = 0, r = n - 1, ans = 0;
        long long A = 0, B = 0;
        while (l <= r) {
            if (A <= B) A += w[l++];
            else B += w[r--];
            if (A == B) ans = l + (n - 1 - r);
        }
        cout << ans << '\n';
    }
}
