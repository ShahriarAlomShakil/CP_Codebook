// Segmented Sieve for large ranges
// Problem: Find primes in range [L, R] where R-L <= 10^6 and R <= 10^12
// Time: O((R-L+1) log log R + sqrt(R) log log sqrt(R)), Space: O(R-L+1 + sqrt(R))

vl segmentedSieve(ll L, ll R){
    ll limit = sqrt(R) + 1;
    vl primes;
    bool isPrimeSmall[limit];
    fill(isPrimeSmall, isPrimeSmall + limit, true);
    isPrimeSmall[0] = isPrimeSmall[1] = false;
    for(ll i = 2; i < limit; i++){
        if(isPrimeSmall[i]){
            primes.pb(i);
            for(ll j = i * i; j < limit; j += i){
                isPrimeSmall[j] = false;
            }
        }
    }
    bool isPrimeLarge[R - L + 1];
    fill(isPrimeLarge, isPrimeLarge + (R - L + 1), true);
    for(ll prime : primes){
        ll start = max(prime * prime, (L + prime - 1) / prime * prime);
        for(ll j = start; j <= R; j += prime){
            isPrimeLarge[j - L] = false;
        }
    }
    vl result;
    for(ll i = max(2LL, L); i <= R; i++){
        if(isPrimeLarge[i - L]) result.pb(i);
    }
    return result;
}
