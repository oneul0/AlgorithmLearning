#include <iostream>
#include <map>
#include <unordered_map>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n, m;
    string s;
    unordered_map<int, string> dic_key;
    unordered_map<string, int> dic_val;
    

    cin >> n >> m;
    for(int i =1; i<=n; i++){
        cin >> s;
        dic_key.insert(make_pair(i, s));
        dic_val.insert(make_pair(s, i));
    }

    for(int i = 0; i<m; i++){
        cin >> s;
        //숫자일때
        
        if(isdigit(s[0])){
            int tmp = stoi(s);
            if(dic_key.find(tmp) != dic_key.end()){
                cout << dic_key.at(tmp) <<'\n';
            }
        }
        else{ //문자일때
            if(dic_val.find(s) != dic_val.end()){
                cout << dic_val.at(s)<<'\n';
            }
        }
    }

    return 0;
}