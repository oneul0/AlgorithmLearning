#include <iostream>
using namespace std;

int main() {
    int a,b= 0;
    
    cin >> a >> b;
    
    b = b - 45;


    if (b < 0) {
        b = 60+ b ;
        a = a-1;
    }
    if (a < 0){
        a = 24+a;
    }
    
    cout << a <<" "<< b << endl;
    return 0;
}