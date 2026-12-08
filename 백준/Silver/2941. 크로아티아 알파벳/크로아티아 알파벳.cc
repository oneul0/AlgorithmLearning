#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>

using namespace std;

int main() {
	string word;
	int idx; // index자체는 몇 번째 요소에 접근하냐를 보기 때문에 int형으로 생성


	vector<string> CroToAl = { "c=", "c-", "dz=", "d-", "lj", "nj", "s=", "z=" };


	cin >> word;

	for (int i = 0; i < CroToAl.size(); i++) {
		while (1) {
			idx = word.find(CroToAl[i]);
			if (idx == string::npos) //npos는 no position으로 찾는 값이 없을경우 리턴됨
				break; //더 이상 찾는 값이 없을경우 while문을 마친다.
			word.replace(idx, CroToAl[i].length(), "@"); //치환
		}
	}
	
	cout << word.length(); // 종류에 관계없이 몇 개의 알파벳만 존재하는지 확인하므로 치환된 단어의 길이만 알면됨.
	return 0;
}
