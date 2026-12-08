#include <iostream>
using namespace std;

int a,b=0;

int main(){
    for(int i = 0; i<5; i++){
        cin >> a;
        b += a*a;
    }
    
    cout << b%10 << '\n';
    return 0;
}
