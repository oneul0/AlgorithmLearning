#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>

using namespace std;

int rev(int a) {
	string q = to_string(a);
	
	reverse(q.begin(), q.end());
	
	return atoi(q.c_str());
}
int rev1(int b) {
	string q = to_string(b);

	reverse(q.begin(), q.end());

	return atoi(q.c_str());
}


int main() {
	
	int a, b = 0;
	
	cin >> a >> b;

	a = rev(a);
	b = rev1(b);

	
	if (a > b) {
		cout << a << endl;
	}
	else
		cout << b << endl;

	return 0;
}
