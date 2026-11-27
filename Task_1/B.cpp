#include <iostream>
#include <vector>
using namespace std;

int main(){
    long long n;
    cin >> n;

    long long sum = n * (n + 1) / 2;
    if(sum % 2 != 0){
        cout << "NO\n";
        return 0;
    }

    vector <int> setA, setB;
    long long target = sum / 2;
    for(int i = n; i >= 1; i--){
        if(target >= i){
            setA.push_back(i);
            target -= i;
        }
        else{
            setB.push_back(i);
        }
    }

    cout << "YES\n";
    cout << setA.size() << "\n";
    for(int x : setA){
        cout << x << " ";
    }
    cout << "\n";
    cout << setB.size() << "\n";
    for(int x : setB){
        cout << x << " ";
    }
    cout << "\n";
    return 0;
}