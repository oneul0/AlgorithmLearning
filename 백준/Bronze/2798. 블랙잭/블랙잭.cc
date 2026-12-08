#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int N, M = 0;
    int sum, ans = 0;
    cin >> N >> M;
    int A[N];
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    reverse(A, A + N);

    for(int i = 0; i<N-2; i++){
        for(int j = i+1; j<N-1; j++){
            for(int k = j+1; k<N; k++){
                sum = A[i]+A[j]+A[k];
                if(sum > ans && sum <= M)
                    ans = sum;
            }
        }
    }
  
    cout << ans;
    return 0;
}
