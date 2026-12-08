#include <iostream>
#include <vector>
using namespace std;

int n,m, a,b;

int main() {
  ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);
  cin >> n >> m;
  vector<int> v(n+1,0);
  for(int i = 1; i<=n; i++){
    v[i] = i;
  }
  for(int j = 0; j<m; j++){
    cin >> a >> b;
    int tmp = v[a];
    v[a] = v[b];
    v[b] = tmp;
  }
  for(int i = 1; i<=n; i++) cout << v[i] << " ";
  return 0;
}