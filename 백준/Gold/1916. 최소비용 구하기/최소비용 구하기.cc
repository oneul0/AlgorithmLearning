#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
#include <queue>

using namespace std;
//선언
const int MAX = INT32_MAX;
int N, M, a,b, cost, start, goal;
vector<vector<pair<int,int>>> v;
vector<int> cost_table; //1->b로 가는 거리
vector<bool> visited;

void dijkstra(){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,start});
    cost_table[start] = 0;

    while(!pq.empty()){
        int cur_cost = pq.top().first;
        int cur_node = pq.top().second;
        pq.pop();
        if(visited[cur_node]) continue;
        visited[cur_node] = true;
        for(const pair<int,int> e : v[cur_node]){
            int nxt_node = e.second;
            int nxt_cost = e.first;
            if((cost_table[nxt_node] > cost_table[cur_node] + nxt_cost)&&!visited[nxt_node]){
                cost_table[nxt_node] = cost_table[cur_node] + nxt_cost;
                pq.push({cost_table[nxt_node], nxt_node});
            }
        }
    }
    cout << cost_table[goal];
}


int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    cin >> N >> M;
    v.resize(N+1); cost_table.resize(N+1,MAX); visited.resize(N+1, false);
    for(int i = 0; i<M; i++){
        cin >> a >> b >> cost;
        v[a].push_back({cost,b});
    }
    cin >> start >> goal;
    dijkstra();
    return 0;
}