// Euler's Totient function (phi function)
// Problem: Find count of numbers <= n that are coprime to n
// Time: O(sqrt(n)) for single, O(n log log n) for range, Space: O(1)/O(n)

ll phi(ll n){
    ll result = n;
    for(ll i = 2; i * i <= n; i++){
        if(n % i == 0){
            while(n % i == 0) n /= i;
            result -= result / i;
        }
    }
    if(n > 1) result -= result / n;
    return result;
}
const int M = 1e6 + 5;
ll phiArray[M];
void phiSieve(int n){
    for(int i = 1; i <= n; i++) phiArray[i] = i;
    for(int i = 2; i <= n; i++){
        if(phiArray[i] == i){
            for(int j = i; j <= n; j += i){
                phiArray[j] -= phiArray[j] / i;
            }
        }
    }
}
