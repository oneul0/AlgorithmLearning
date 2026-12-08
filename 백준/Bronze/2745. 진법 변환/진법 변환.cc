#include <iostream>
#include <vector>
using namespace std;

unsigned int ans;

string s, number;
int formation;
int vsize = 'Z'+1;
vector<int> alphaNum(vsize, 0);

int conversion(string s, int B){
    int tmp = 0;
    for(int i = 0; i<s.length(); i++){
        if(s[i] >= 'A') ans = ans*B+(s[i]-'A'+10);
        else ans = ans * B +(s[i]-'0');
    }
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    cin >> s >> formation;
    cout << conversion(s, formation);

    return 0;
}

//65->A
//90->Z