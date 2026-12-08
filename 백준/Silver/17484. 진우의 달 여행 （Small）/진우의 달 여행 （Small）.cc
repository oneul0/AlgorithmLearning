#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int N, M;
vector<vector<int>> map;
int dx[] = {-1,0,1};
vector<vector<vector<int>>> DP;
void travel(){
    for (int i = 1; i < N; i++) {
		for (int j = 0; j < M; j++) {
			if (j != 0) DP[i][j][0] += min(DP[i - 1][j - 1][1], DP[i - 1][j - 1][2]); //처음이 아니거나

			DP[i][j][1] += min(DP[i - 1][j][0], DP[i - 1][j][2]);

			if (j != M - 1) DP[i][j][2] += min(DP[i - 1][j + 1][0], DP[i - 1][j + 1][1]); //마지막이 아니거나
		}
	}
}


int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);
    cin >> N >> M;
    map.resize(N, vector<int>(M,0));
    DP.resize(N,vector<vector<int>>(M,vector<int>(3,0)));
    for(int i = 0; i<N; i++){
        for(int j = 0; j<M; j++){
            cin >> map[i][j];
            DP[i][j][0] = DP[i][j][1] = DP[i][j][2] = map[i][j];
        }
    }
    for(int i = 0; i<N; i++){
        DP[i][0][0] = DP[i][M-1][2] = INT16_MAX;
    }

    
    travel();
    int minnum = INT16_MAX;
    for (int j = 0; j < M; j++) {
		for (int k = 0; k < 3; k++) {
			minnum = min(minnum,DP[N-1][j][k]);
		}
	}

    cout <<minnum;
    return 0;
}