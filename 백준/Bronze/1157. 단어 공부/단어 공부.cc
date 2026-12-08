#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    string c;//입력받는 문자열
    int max = 0; //
    int cnt = 0; //
    int target; //
    int a[26] = {  }; //숫자 저장 배열

    cin >> c;

    transform(c.begin(), c.end(), c.begin(), (int(*)(int)) toupper);
    for (int i = 0; i < c.length(); i++)
    {
        a[c[i] - 'A']++;
    }

    for (int i = 0; i < sizeof(a)/sizeof(int); i++)
    {
        if (max < a[i])
        {
            max = a[i];
            cnt = 0;
            target = i;
        }
        if (max == a[i])
            cnt++;
    }
    if (cnt > 1)
        cout << "?";
    else
        cout << (char)(target + 'A');
    return 0;
}