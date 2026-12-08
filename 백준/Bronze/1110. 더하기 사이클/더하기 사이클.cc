

#include <iostream>

using namespace std;

int main() {
	int a;
	
	int  new_n = 0;
	int cnt = 0;

	cin >> a;
	new_n = a;

	while (true) {
		cnt++;

		new_n = ((new_n % 10) * 10) + ((new_n / 10) + (new_n % 10)) % 10;
		if (new_n == a) {
			break;
		}
		

	}
	
	cout << cnt;


	return 0;
}
