#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>

using namespace std;
int n,num,maxHeight=0;
vector<vector<int>> v;
vector<vector<bool>> visited;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int dfs(int height);
int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    cin >>n;
    v.resize(n,vector<int>(n,0));
    visited.resize(n,vector<bool>(n,0));
    for(int i = 0; i<n; i++) {
        for(int j = 0; j<n; j++){
            cin >> v[i][j];
            if(maxHeight<v[i][j]) maxHeight = v[i][j];
        }
    }
    //많이 쪼개지면 안전영역의 개수가 많아지니까
    vector<int> ans;
    for(int i = 0; i<=maxHeight; i++){
        visited.assign(n,vector<bool>(n,false));
        ans.push_back(dfs(i));
    }
    int answer = *max_element(ans.begin(), ans.end());
    cout << answer;
    return 0;
}

int dfs(int height){
    stack<pair<int,int>> st;
    
    
    int cnt=0;
    for(int x = 0; x<n; x++){
        for(int y = 0; y<n; y++){
            if(!visited[x][y]&&v[x][y]>height){
                st.push({x,y});

                while(!st.empty()){
                    int cx = st.top().first;
                    int cy = st.top().second;
                    visited[cx][cy] = true;
                    st.pop();
                    for(int i = 0; i<4; i++){
                        int nx = cx+dx[i];
                        int ny = cy+dy[i];
                        if(nx>=0&&nx<n&&ny>=0&&ny<n&&!visited[nx][ny]&&v[nx][ny]>height){
                            st.push({nx,ny});
                        }

                    }
                }//while 끝
                cnt++;
            }
        }
    }
    
    
    return cnt;
}