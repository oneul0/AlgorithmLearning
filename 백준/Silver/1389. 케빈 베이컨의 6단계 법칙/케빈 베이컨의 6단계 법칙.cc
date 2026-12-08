#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;
int M,N;
int a,b;
vector<vector<int>> relationship;
vector<int> ans;
int answer = 10000;
void bfs(int s){
    int length = 0;
    queue<pair<int,int>> q;
    vector<bool> chk(N+1,false);
    q.push({s,0});
    chk[s] = true;
    while(!q.empty()){
        int cur = q.front().first;
        int depth = q.front().second;
        q.pop();
        length += depth;
        for(int neighbor : relationship[cur]){
            if(!chk[neighbor]){
                q.push({neighbor,depth+1});
                chk[neighbor] = true;
            }
        }
    }
    ans[s] = length;
    //cout << "i : " << s << " length : "<<length << endl;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    cin >> N >> M;
    relationship.resize(N+1);
    ans.resize(N+1, 0);
    ans[0] = 10000;
    for(int i = 0; i<M; i++){
        cin >> a >> b;
        relationship[a].push_back(b);
        relationship[b].push_back(a);
    }
    
    for(int i =1; i<=N; i++){
        bfs(i);
    }
    
    
    cout << min_element(ans.begin(), ans.end())-ans.begin();
    return 0;
}

