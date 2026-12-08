#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>
#include<list>
#include <set>


using namespace std;

int main() {
	int n; // 받는 단어 갯수
	int cnt = 0; // 단어의 갯수
	string str; //받는 단어

	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> str;
		int ss; // str 길이
		ss = str.length();
		bool ben = true;

		for (int j = 0; j < ss; j++) {
			for (int k = 0; k < j; k++) {
				if (str[j] != str[j - 1] && str[j] == str[k]) { //방금 나왔는데 && 그 이전에도 나왔으면
					ben = false;
					break;
				}
			}
		}
		if (ben)
			cnt++; // 그룹단어이면 갯수를 증가

		
	}

	cout << cnt;
	
	return 0;
}

