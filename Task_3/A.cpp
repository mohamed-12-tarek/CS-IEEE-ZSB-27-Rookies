#include <iostream>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;

    long long lo = 1, hi = n;
    while (lo < hi) {
        long long mid = (lo + hi) / 2;
        long long s = 0, v = mid;
        while (v > 0) {
            s += v;
            v /= k;
        }

        if (s >= n) hi = mid;
        else lo = mid + 1;
    }
    cout << lo << endl;
    return 0;
}
