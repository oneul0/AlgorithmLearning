#include <iostream>
#include <algorithm>

using namespace std;

int numsum(int n){
    int sum = 0;
    while(n != 0)
    {
        sum = sum + n%10;
        n = n/10;
    }
    return sum;
}

int main(){
    
    int N,M =0;
    int decomp = 0;
    
    cin >> N;
    
    for(int i = 0; i<N; i++){
        decomp = numsum(i);
        if(i+decomp == N){
            if(M == 0) M = i;
            else if(i >0 && i<M){
                M = i;
            }
        }
            
    }
    
    cout <<M;
    
    return 0;
}