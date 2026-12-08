#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int nums[21];
int a,b;

void sorting(int a, int b){
    int tmp[21];
    for(int i = a; i<=b; i++){
        tmp[i] = nums[i];
    }
    for(int j = a; j<=b; j++){
        nums[j] = tmp[a+b-j];
    }
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    for(int i = 1; i<=20; i++) nums[i]= i;
    for(int i = 0; i<10; i++){
        cin >> a >> b;
        sorting(a,b);
    }
    for(int i = 1; i<=20; i++) cout << nums[i]<<" ";
    return 0;
}