#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

int n;
long long p[20], total = 0;

long long solve(int i, long long s) {
    if (i == n) return llabs(total - 2 * s);
    return min(solve(i + 1, s + p[i]), solve(i + 1, s));
}
int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> p[i];
        total += p[i];
    }
    cout << solve(0, 0) << '\n';
}

