#include <iostream>
#include <set>
#include <algorithm>
#include <string>

using namespace std;

int n,m, cnt = 0;
string s;
set<string> words;
int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    while(n--){
        cin >> s;
        words.insert(s);
    }
    while(m--){
        cin >> s;
        if(words.find(s) != words.end()) cnt++;
    }
    cout << cnt;
    return 0;
}