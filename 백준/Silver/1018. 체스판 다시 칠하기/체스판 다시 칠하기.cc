#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
   
    vector<vector<char>> cb;
    vector<int> cnt;
    int n, m = 0;
    
    cin >> n >> m;
    
    for(int i = 0; i < n; i++) {
        string line;
        cin >> line;
        vector<char> each;
        for(char c : line) {
            each.push_back(c);
        }
        
        cb.push_back(each);
    }
    
    for(int q = 0; q < n - 7; q++) {
        for(int w = 0; w < m - 7; w++) {
            int draw1 = 0;
            int draw2 = 0;
            
            for(int e = q; e < q + 8; e++) {
                for(int t = w; t < w + 8; t++) {
                    if((e + t) % 2 == 0) {
                        if(cb[e][t] != 'B') draw1 += 1;
                        if(cb[e][t] != 'W') draw2 += 1;
                    }
                    else {
                        if(cb[e][t] != 'W') draw1 += 1;
                        if(cb[e][t] != 'B') draw2 += 1;
                    }
                }
            }
            cnt.push_back(draw1);
            cnt.push_back(draw2);
        }
    }
    int minValue = *min_element(cnt.begin(), cnt.end());
    cout << minValue;
    return 0;
}
