// Prime factorization of a number
// 60 = 2² × 3¹ × 5¹ - Returns: [(2, 2), (3, 1), (5, 1)]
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

// Get all divisors of a number
// Time: O(sqrt(n)), Space: O(d(n)) where d(n) is number of divisors
vector<ll> get_divisors(ll n) {
    vector<ll> divs;
    for (int i = 1; 1LL * i * i <= n; i++) {
        if (n % i == 0) {
            divs.push_back(i);
            if (i != n / i) {
                divs.push_back(n / i);
            }
        }
    }
    sort(divs.begin(), divs.end());
    return divs;
}

// Precompute number of divisors for all numbers up to n
// Time: O(n log n), Space: O(n)
#define N 100001
int divisors[N + 1];
void precompute_divisor_count(int n) {
    for (int i = 1; i <= n; ++i)
        for (int j = i; j <= n; j += i)
            ++divisors[j];
}

// Precompute sum of divisors for all numbers up to n  
// Time: O(n log n), Space: O(n)
int sumdiv[N + 1];
void precompute_divisor_sum(int n) {
    for (int i = 1; i <= n; ++i)
        for (int j = i; j <= n; j += i)
            sumdiv[j] += i;
}

// Precompute biggest prime divisor for all numbers up to n
// Time: O(n log log n), Space: O(n)
void precompute_biggest_prime_divisor(int n) {
    int big[n + 1] = {1, 1};
    for (int i = 2; i <= n; ++i) {
        if (big[i] == 1) { // i is prime
            for (int j = i; j <= n; j += i)
                big[j] = i;
        }
    }
}
