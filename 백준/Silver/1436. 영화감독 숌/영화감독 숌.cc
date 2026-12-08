#include <iostream>
using namespace std;

int main() {
    
    int n;
    int cnt = 0;
    int i = 0;
    
    std::cin >> n;
    
    while (cnt != n) {
        i++;
        int ii = i;
        
        while (ii != 0) {
            if (ii % 1000 == 666) {
                cnt++;
                break;
            }
            else
                ii /= 10;
        }
    }
    
    cout << i;
    return 0;
}
