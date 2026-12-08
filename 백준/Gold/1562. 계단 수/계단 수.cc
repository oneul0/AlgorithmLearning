#include <iostream>
#include <vector>
#define mod 1000000000
using namespace std;

//이 수는 인접한 모든 자리의 차이가 1이다 -> LSB(Least Significant Bit)가 1차이 난다.


int N,ans=0;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    cin >> N;
    int full = (1<<10)-1;
    vector<vector<vector<int>>> dp(N+1, vector<vector<int>>(10, vector<int>(1<<10)));
    for(int i = 1; i<=9; i++){
        dp[1][i][1<<i]=1;
    }
    for(int i = 2; i<=N; i++){
        for(int j = 0; j<=9; j++){
            for(int k = 0; k<=full; k++){
                if(j == 0){
                    dp[i][0][k|(1<<0)] = (dp[i][0][k|(1<<0)] + dp[i-1][1][k]) % mod;
                }
                else if(j==9){
                    dp[i][9][k|(1<<9)] = (dp[i][9][k|(1<<9)] + dp[i-1][8][k]) % mod;
                }
                else{
                    dp[i][j][k|(1<<j)] = (dp[i][j][k|(1<<j)] + dp[i-1][j-1][k]) % mod;
                    dp[i][j][k|(1<<j)] = (dp[i][j][k|(1<<j)] + dp[i-1][j+1][k]) % mod;
                }
            }
        }
    }
    for(int i = 0; i<=9; i++){
        ans = (ans+dp[N][i][full]) % mod;
    }
    cout << ans;
    return 0;
}