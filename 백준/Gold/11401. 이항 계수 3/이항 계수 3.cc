#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

#define MAX_N 4000000
using namespace std;
int n,k;

long long fac[MAX_N+1], fac_inv[MAX_N+1];
const int MOD = 1e9 + 7;

long long pow_dnc(int a, int n){
    if(n==0) return 1%MOD;
    long long u = pow_dnc(a,n/2);
    u = (u*u)%MOD;
    if(n%2==1) u = (u*a)%MOD;
    return u;
}

void fac_init(){
    fac[0] = 1;
    for(int i = 1; i<=MAX_N; i++)
        fac[i] = fac[i-1] *i % MOD;

    fac_inv[MAX_N] = pow_dnc(fac[MAX_N], MOD-2);
    for(int i = MAX_N -1; i>=0; i--)
        fac_inv[i] = fac_inv[i+1] * (i+1) % MOD;
}

long long bino_fermat(int n, int k){
    return ((fac[n]  * pow_dnc(fac[k], MOD - 2)) %MOD) * pow_dnc(fac[n-k], MOD - 2)%MOD;
}

long long bino_fermat_op(int n, int k){
    return ((fac[n] * fac_inv[k]) % MOD) * fac_inv[n-k] % MOD;
}

int main(){
    cin.tie(nullptr);
    cin >> n >> k;
    fac_init();
    cout << bino_fermat_op(n,k);
    return 0;
}