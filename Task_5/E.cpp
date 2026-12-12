#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

string s, cur;
vector<bool> used;
vector<string> res;

void solve() {
    if (cur.size() == s.size()) {
        res.push_back(cur);
        return;
    }
  
    for (int i = 0; i < s.size(); i++) {
        if (used[i]) continue;
        if (i > 0 && s[i] == s[i - 1] && !used[i - 1]) continue;
        used[i] = true;   
        cur.push_back(s[i]);
        solve();        
        cur.pop_back();   
        used[i] = false;
    }
}

int main() {
    cin >> s;
    sort(s.begin(), s.end());
    used.assign(s.size(), false);
    solve();
    cout << res.size() << '\n';
    for (const string& t : res) cout << t << '\n';
}
