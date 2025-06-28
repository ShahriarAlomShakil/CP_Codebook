// Prime factorization of a number
// Problem: Find all prime factors and their powers for a given number
// Time: O(sqrt(n)), Space: O(log n)

vp primeFactors(ll n){
    vp factors;
    for(ll i = 2; i * i <= n; i++){
        int count = 0;
        while(n % i == 0){
            count++;
            n /= i;
        }
        if(count > 0) factors.pb({i, count});
    }
    if(n > 1) factors.pb({n, 1});
    return factors;
}
ll countDivisors(ll n){
    vp factors = primeFactors(n);
    ll count = 1;
    for(auto p : factors){
        count *= (p.second + 1);
    }
    return count;
}
ll sumDivisors(ll n){
    vp factors = primeFactors(n);
    ll sum = 1;
    for(auto p : factors){
        ll temp = (modPow(p.first, p.second + 1) - 1) / (p.first - 1);
        sum = modMul(sum, temp);
    }
    return sum;
}
