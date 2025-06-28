// Chinese Remainder Theorem
// Problem: Solve system of linear congruences x ≡ a[i] (mod m[i])
// Time: O(n log(max(m[i]))), Space: O(1)

ll crt(vl a, vl m){
    ll result = 0, M = 1;
    int n = a.size();
    for(int i = 0; i < n; i++) M *= m[i];
    for(int i = 0; i < n; i++){
        ll Mi = M / m[i];
        ll x, y;
        extgcd(Mi, m[i], x, y);
        result = (result + a[i] * Mi * x) % M;
    }
    return (result % M + M) % M;
}
bool canSolve(vl a, vl m){
    int n = a.size();
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            ll g = gcd(m[i], m[j]);
            if((a[i] - a[j]) % g != 0) return false;
        }
    }
    return true;
}
