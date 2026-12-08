#include <iostream>

using namespace std;

int main() {
	int x;
	int cnt=0;
	cin >> x;
	int x1, x2, x3 = 0;
	

	for(int i=1; i<x+1;i++){
		x1 = i / 100;
		x2 = (i % 100) / 10;
		x3 = i % 10;
		if (i < 100) {
			cnt++;
		}
		else if ((x1-x2)==(x2-x3)) {
			cnt++;
		}

	}
	
	cout << cnt;

	return 0;
}