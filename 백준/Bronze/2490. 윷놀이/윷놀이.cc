#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int a, bcnt, fcnt;
    for(int i = 0; i<3; i++){
        fcnt = bcnt = 0;

        for(int j = 0; j<4; j++){
            cin >> a;
            if(a) bcnt++;
            else fcnt++;
        }
        if(bcnt-fcnt == 2) cout << "A"<<'\n';
        else if(bcnt-fcnt == 0) cout << "B"<<'\n';
        else if(bcnt-fcnt == -2) cout << "C"<<'\n';
        else if(fcnt == 4) cout << "D"<<'\n';
        else if(bcnt == 4) cout << "E"<<'\n';
    }
    
    
    return 0;
}
