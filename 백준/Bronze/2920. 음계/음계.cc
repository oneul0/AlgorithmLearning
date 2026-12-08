#include <iostream>
//#include <string>
using namespace std;

char a;
string s;
int main(){
    
    for(int i = 0; i<8; i++){
        cin >> a;
        s += a;
    }
    if(s == "12345678") s = "ascending";
    else if(s == "87654321") s = "descending";
    else s = "mixed";

    cout << s << '\n';
    return 0;
}
