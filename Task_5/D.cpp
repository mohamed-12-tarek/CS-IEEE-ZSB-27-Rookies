#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

string a, b;
int target = 0;
double solve(int i, int pos) {
    if (i == (int)b.size()) return pos == target ? 1.0 : 0.0;
    if (b[i] == '+') return solve(i + 1, pos + 1);
    if (b[i] == '-') return solve(i + 1, pos - 1);
    return 0.5 * solve(i + 1, pos + 1) + 0.5 * solve(i + 1, pos - 1);
}

int main() {
    cin >> a >> b;
    for (char c : a) target += (c == '+') ? 1 : -1;
    cout << fixed << setprecision(12) << solve(0, 0) << '\n';
}
