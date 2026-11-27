#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    long long x;
    cin >> n >> x;

    vector<pair<long long, int>> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i].first;
        v[i].second = i + 1;
    }

    sort(v.begin(), v.end());
    int left = 0;
    int right = n - 1;

    while(left < right){
        long long sum = v[left].first + v[right].first;
        if(sum == x){
            cout << v[right].second << " " << v[left].second << "\n";
            return 0;
        }
        else if(sum < x){
            left++;
        }
        else{
            right--;
        }
    }

    cout << "IMPOSSIBLE";
    return 0;
}