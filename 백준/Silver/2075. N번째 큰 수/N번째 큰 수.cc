#include <iostream>
#include <queue>
#include <stack>

using namespace std;

priority_queue<int, vector<int>, greater<int>> pq;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int n,num;
    cin >> n;
    for(int i = 0; i<n; i++){
        cin >> num;
        pq.push(num);
    }
    for(int i = 0; i<n*n-n; i++){
        cin >> num;
        pq.push(num);
        pq.pop();
    }
    cout << pq.top();

    return 0;
}