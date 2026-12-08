#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int min_num = 101, num, total= 0;
    for(int i = 0; i<7; i++){
        cin >> num;
        if(num%2 != 0) total+=num;
        if(num%2 != 0 && num<min_num) min_num=num;
    }
    if(total == 0) cout << -1;
    else cout << total <<'\n'<<min_num;
    
    
    return 0;
}
