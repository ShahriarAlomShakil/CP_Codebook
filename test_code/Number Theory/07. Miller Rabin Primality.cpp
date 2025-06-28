// Miller-Rabin Primality Test
// Problem: Check if a large number is prime with high probability
// Time: O(k log^3 n) where k is number of iterations, Space: O(1)

ll mulmod(ll a, ll b, ll mod){
    return ((a % mod) * (b % mod)) % mod;
}
ll powmod(ll base, ll exp, ll mod){
    ll result = 1;
    while(exp > 0){
        if(exp % 2 == 1) result = mulmod(result, base, mod);
        base = mulmod(base, base, mod);
        exp /= 2;
    }
    return result;
}
bool millerTest(ll d, ll n){
    ll a = 2 + rand() % (n - 4);
    ll x = powmod(a, d, n);
    if(x == 1 || x == n - 1) return true;
    while(d != n - 1){
        x = mulmod(x, x, n);
        d *= 2;
        if(x == 1) return false;
        if(x == n - 1) return true;
    }
    return false;
}
bool isPrimeMR(ll n, int k = 5){
    if(n <= 1 || n == 4) return false;
    if(n <= 3) return true;
    ll d = n - 1;
    while(d % 2 == 0) d /= 2;
    for(int i = 0; i < k; i++){
        if(!millerTest(d, n)) return false;
    }
    return true;
}
