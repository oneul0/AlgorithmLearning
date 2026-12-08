#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <algorithm>

using namespace std;
#define INF INT_MAX
int V,E,K;
vector<vector<pair<int,int>>> graph;
vector<int> dist;

struct cmp
{
    bool operator()(const pair<int,int> a, const pair<int,int> b){
        if(a.second > b.second) return true;
        else return false;
    }
};



void dijkstra(int s){
    dist[s] = 0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, cmp> pq;
    pq.push({s,0});
    while(!pq.empty()){
        int cur = pq.top().first;
        int distance = pq.top().second;
        pq.pop();
        
        if(dist[cur]<distance) continue;
        for(auto& g : graph[cur]){
            int next = g.first;
            int nextdistance = distance + g.second;
            if(nextdistance < dist[next]){
                dist[next] = nextdistance;
                pq.push({next, nextdistance});
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    cin >> V >> E >> K;
    graph.resize(V+1);
    dist.resize(V+1, INF);
    for(int i = 1; i<=E; i++){
        int u,v,w;
        cin >> u >> v >> w;
        graph[u].push_back({v,w});
    }

    dijkstra(K);
    for(int i = 1; i<=V; i++){
        if(dist[i] == INF) cout << "INF" <<'\n';
        else cout << dist[i] << '\n';
    }
    return 0;
}