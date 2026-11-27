#include <iostream>
#include <vector>
using namespace std;

int main(){
    int x, n;
    cin >> x >> n;
    vector<int> w(n);

    for(int i = 0; i < n; i++){
        cin >> w[i];
    }

    vector<bool> existed(n, false);
    int currWeight = x;

    int query;
    cin >> query;

    while(query--){
        int p;
        cin >> p;
        p--;

        if(!existed[p]){
            currWeight += w[p];
        }
        else{
            currWeight -= w[p];
        }
        existed[p] = !existed[p];
        
        cout << currWeight << "\n";
    }
    return 0;
}