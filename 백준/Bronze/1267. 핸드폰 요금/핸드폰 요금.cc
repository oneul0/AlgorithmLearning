#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int n, call, minsik = 0, young = 0;
    cin >> n;
    for(int i = 0; i<n; i++){
        cin >> call;
        young += ((call/30)+1)*10;
        minsik += ((call/60)+1)*15;
    }

    if(young < minsik) cout << "Y " << young;
    else if(young > minsik) cout << "M " << minsik;
    else cout<< "Y " << "M " << young;
    
    return 0;
}