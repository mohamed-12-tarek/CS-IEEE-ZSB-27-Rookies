#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> t(n);
    for (int &x : t) cin >> x;

    int l = 0, r = n - 1;
    long long A = 0, B = 0;
    while (l <= r) {
        if (A <= B) A += t[l++];
        else B += t[r--];
    }
    cout << l << " " << n - 1 - r << endl;
}
