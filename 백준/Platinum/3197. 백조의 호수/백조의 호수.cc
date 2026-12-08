#include <iostream>
#include <vector>
#include <queue>

using namespace std;
int R, C;
vector<string> lake;
bool isReached = false;
pair<int, int> swan;
queue<pair<int, int>> swan_q, water_q, search_swan_q, search_water_q;
vector<pair<int,int>> direction = {{1,0},{-1,0},{0,1},{0,-1}};
vector<vector<bool>> chk;
//만나는 여부는 swanBFS에서 관리
//물(.)을 순회하며 L을 만나는지 체크
//물을 순회하며 만난 얼음(X)은 다음 날 녹는 얼음(물과 닿아있는 얼음)뿐이므로, 다음날 순회할 search_swan_q에 삽입
//물(.)을 순회하며 만날 물은 L을 만나기 위해 탐색할 길이므로 swanBFS 한 사이클내에 모두 탐색
void swanBFS() {
	while (!swan_q.empty()) {
		int x = swan_q.front().first;
		int y = swan_q.front().second;
		swan_q.pop();
		for (int k = 0; k < 4; k++) {
			int nx = x + direction[k].first;
			int ny = y + direction[k].second;
			if (nx < 0 || ny < 0 || nx >= R || ny >= C || chk[nx][ny]) continue;
			chk[nx][ny] = true;
			if (lake[nx][ny] == 'X') search_swan_q.push({ nx,ny });
			else if (lake[nx][ny] == '.') swan_q.push({ nx,ny });
			else if (lake[nx][ny] == 'L') {
				isReached = true;
				break;
			}
		}
	}
}

//물과 닿아있는 얼음을 깨기 위한 BFS
// 초기에는 입력 부분에서 삽입한 물의 위치(water_q)를 순회하며, 백조(L)과 물(.) 모두의 위치를 담고 있음
//BFS를 실행하며 얼음을 물로 바꾼 위치는 다음 날 탐색을 위한 큐(search_water_q)에 삽입

void waterBFS() {
	while (!water_q.empty()) {
		int x = water_q.front().first;
		int y = water_q.front().second;
		water_q.pop();
		for (int k = 0; k < 4; k++) {
			int nx = x + direction[k].first;
			int ny = y + direction[k].second;
			if (nx < 0 || ny < 0 || nx >= R || ny >= C) continue;
			if (lake[nx][ny] == 'X') {
				lake[nx][ny] = '.';
				search_water_q.push({ nx,ny });
			}
		}
	}
}

//isReached가 true가 될 때까지 반복.
int days() {
	int day = 0;
	while (!isReached) {
		swanBFS();
		if (isReached) break;
		waterBFS();
		swan_q = search_swan_q;
		water_q = search_water_q;
		while (!search_swan_q.empty()) search_swan_q.pop();
		while (!search_water_q.empty()) search_water_q.pop();
		day++;
	}

	return day;
}

int main() {
	ios_base::sync_with_stdio(false); cin.tie(NULL);
	cin >> R >> C;
	for (int i = 0; i < R; i++) {
		string s;
		cin >> s;
		lake.push_back(s);
	}
	for (int i = 0; i < R; i++) {
		for (int j = 0; j < lake[i].size(); j++) {
			if (lake[i][j] == 'L') {
				swan.first = i;
				swan.second = j;
			}
			if (lake[i][j] != 'X') {
				water_q.push({ i,j });
			}
		}
	}
    chk.resize(R,vector<bool>(C,false));
	chk[swan.first][swan.second] = true;
	swan_q.push(swan);
	cout << days() << "\n";
	return 0;
}