// Combinatorics - nCr calculations with modular arithmetic
// Problem: Calculate combinations and permutations efficiently
// Time: O(n) preprocessing, O(1) query, Space: O(n)

const int M = 1e6 + 5;
const ll MOD = 1e9 + 7;
ll fact[M], invFact[M];

void precompute(){
    fact[0] = 1;
    for(int i = 1; i < M; i++){
        fact[i] = modMul(fact[i-1], i);
    }
    invFact[M-1] = modInv(fact[M-1]);
    for(int i = M-2; i >= 0; i--){
        invFact[i] = modMul(invFact[i+1], i+1);
    }
}
ll nCr(int n, int r){
    if(r < 0 || r > n) return 0;
    return modMul(fact[n], modMul(invFact[r], invFact[n-r]));
}
ll nPr(int n, int r){
    if(r < 0 || r > n) return 0;
    return modMul(fact[n], invFact[n-r]);
}
