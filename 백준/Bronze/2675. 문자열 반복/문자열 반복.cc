#include <iostream>
#include <string>

using namespace std;

int main()
{
    int n;
    
    
    cin >> n;
    for (int i = 0; i < n; i++) {
        int r;
        string s;

        cin >> r >> s;
        for (int p = 0; p < s.length(); p++) {
            for (int k = 0; k < r; k++)
                cout << s[p];
        }
        cout << endl;
    };

    return 0;
}

