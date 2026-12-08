#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
vector<string> candy;
int line, result = 0;
int candyCount(){
    int result = 1;
    for(int i = 0; i<line; i++){
        int tmp = 1;
        for(int j = 1; j<line; j++){
            if(candy[i][j]== candy[i][j-1]){tmp++;}
            else{
                result = max(tmp, result);
                tmp = 1;
            }
            result = max(tmp, result);
        }
    }
    for(int i = 0; i<line; i++){
        int tmp = 1;
        for(int j = 1; j<line; j++){
            if(candy[j][i] == candy[j-1][i]){tmp++;}
            else{
                result = max(tmp, result);
                tmp = 1;
            }
        }
        result = max(tmp, result);
    }
    return result;
}

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);
    int cnt = 0, result = 0;
    cin >> line;
    candy.resize(line);
    for(int i = 0; i<line; i++){
        cin >> candy[i];
    }
    for(int i = 0; i<line; i++){
        for(int j=1; j<line; j++){
            swap(candy[i][j-1], candy[i][j]);
            result = max(result, candyCount());
            swap(candy[i][j-1], candy[i][j]);

            swap(candy[j][i], candy[j-1][i]);
            result = max(result, candyCount());
            swap(candy[j][i], candy[j-1][i]);
        }
    }
    cout << result;
}