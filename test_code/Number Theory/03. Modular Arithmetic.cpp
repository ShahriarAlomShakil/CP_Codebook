// Modular arithmetic operations
// Problem: Perform addition, multiplication, exponentiation under modulo
// Time: O(1) for add/mul, O(log b) for power, Space: O(1)

const ll MOD = 1e9 + 7;

ll modAdd(ll a, ll b){
    return ((a % MOD) + (b % MOD)) % MOD;
}
ll modMul(ll a, ll b){
    return ((a % MOD) * (b % MOD)) % MOD;
}

// Binary exponentiation (recursive implementation)
int binex (int a, int b)
{
    if(b==0) return 1;
    int x = binex(a,b/2);
    if(b&1)
    {
        return (a* (x * x)%MOD )%MOD;
    }else return (x * x)%MOD;
}

// Binary exponentiation (iterative implementation)
ll modPow(ll base, ll exp){
    ll result = 1;
    base %= MOD;
    while(exp > 0){
        if(exp & 1) result = modMul(result, base);
        base = modMul(base, base);
        exp >>= 1;
    }
    return result;
}
ll modInv(ll a){
    return modPow(a, MOD - 2);
}
ll modDiv(ll a, ll b){
    return modMul(a, modInv(b));
}
