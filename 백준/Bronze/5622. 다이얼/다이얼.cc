#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>

using namespace std;

int main() {

	
	string phone;
	int result = 0; //총 걸린 시간
	int time; // 개별 시간
	cin >> phone;
	int alphabetCnt[26] = {0,};

	for (char c : phone) { //char c에 phone을 한 자씩 넣음(배열)
		alphabetCnt[c - 'A']++; //아스키코드 A를 빼어 int형으로 저장
	}
	
	for (int i = 0; i <= 'Z' - 'A'; i++) { //Z = 90, A = 65 알파벳Z까지 비교하려고 A를 뺀 정수형으로 만듦
		if (i == 'S' - 'A' || i == 'V' - 'A') {
			result += (i / 3 + 2) * alphabetCnt[i];
			continue;
		}
		if (alphabetCnt[i]) { //alphabetCnt배열에서 0이 아닌 true인 값들만(값이 있는 것들) 처리
			time = i / 3 + 3;
			result += (time > 9) ? 10 * alphabetCnt[i] : time * alphabetCnt[i];
			//? A : B 조건식       참이면 A, 거짓이면 B(A와 B의 데이터타입을 맞추면 좋다)
			// 여기서는 time>9이면 10*alphabetCnt[i] 값을 result에 더한다.
			
		}
	}
	cout << result;
	
	return 0;
}


/*
* 1 : 2
* 2(ABC 65,66,67: 3
* 3(: 4
* 숫자 기준 해당 숫자에 +1한 값이 시간
* 
* 7(80 81 82 83
* 
*/