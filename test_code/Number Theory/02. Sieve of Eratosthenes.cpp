// Sieve of Eratosthenes to find all prime numbers up to n
// Problem: Generate all prime numbers efficiently up to a given limit
// Time: O(n log log n), Space: O(n)

const int M = 1e6 + 5;
bool isPrime[M];
vl primes;

void sieve(int n){
    fill(isPrime, isPrime + n + 1, true);
    isPrime[0] = isPrime[1] = false;
    for(int i = 2; i * i <= n; i++){
        if(isPrime[i]){
            for(int j = i * i; j <= n; j += i){
                isPrime[j] = false;
            }
        }
    }
    for(int i = 2; i <= n; i++){
        if(isPrime[i]) primes.pb(i);
    }
}
