#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>

using namespace std;

int main() {

	string namef;
	getline(cin, namef);
	
	istringstream ss(namef);
	string stringbuffer;
	string ch;
	vector<string> x;
	x.clear();
	while (getline(ss, stringbuffer, ' ')) {
		
		x.push_back(stringbuffer);
	}
	
	
	for (int i = 0; i < x.size(); i++) {
		
		if (x[i].size() == 0) {
			x.erase(x.begin()+i);
		}
	}
	
	cout << x.size();
			
	return 0;
}
