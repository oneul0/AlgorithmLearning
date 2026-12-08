#include <iostream>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    long long a, b, tmp;
    cin >> a >> b;
    if(a == b){
        cout << 0;
        return 0;
    }
    if(a>b) swap(a,b);
    cout << b-a-1 << '\n';
    
    while(a != b-1){
        a++;
        cout << a << ' ';
    }
    
    return 0;
}