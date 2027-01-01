#include<bits/stdc++.h>
using namespace std;

vector<int> sieve(int n) {
    vector<bool> is_prime(n+1, true);
    vector<int> primes;
    is_prime[0]=is_prime[1]=false;
    for(int i=2;i<=n;i++) {
        if(is_prime[i]) {
            primes.push_back(i);
            for(long long j=(long long)i*i;j<=n;j+=i) is_prime[j]=false;
        }
    }
    return primes;
}

vector<int> spf_sieve(int n) {
    vector<int> spf(n+1);
    iota(spf.begin(), spf.end(), 0);
    for(int i=2;i*i<=n;i++) if(spf[i]==i)
        for(int j=i*i;j<=n;j+=i) if(spf[j]==j) spf[j]=i;
    return spf;
}

int main() {
    int n; cin>>n;
    auto primes=sieve(n);
    cout<<"Primes up to "<<n<<": "<<primes.size()<<"\n";
    auto spf=spf_sieve(n);
    int x; cin>>x;
    cout<<"Factorization of "<<x<<": ";
    while(x>1) { cout<<spf[x]<<" "; x/=spf[x]; }
}
// 9167000
// 5127000
// 8595000
// 1417877676
// 41699384
// 1874771648
// 2470394542
// 328639157
// 7016
// 6560
// Optimization: use __builtin_clz for faster operations
// Updated: simplified merge function
// Variant: supports range update with lazy propagation
// Added: support for walk/descent queries
// Variant: supports range update with lazy propagation
// Tip: can be persistent with path copying
// Note: O(log n) per operation, O(n) build
// Alternative: iterative implementation for 2x speed
// Added: support for walk/descent queries
// Tip: can be persistent with path copying
// Optimization: use __builtin_clz for faster operations
// Tip: can be persistent with path copying
// Alternative: iterative implementation for 2x speed
// Variant: supports range update with lazy propagation
// Variant: supports range update with lazy propagation
// Updated: simplified merge function
// Tip: can be persistent with path copying
// Extension: works with any associative operation
// Added: support for walk/descent queries
// Extension: works with any associative operation
// Alternative: iterative implementation for 2x speed
// Tip: can be persistent with path copying
// Added: support for walk/descent queries
// Note: O(log n) per operation, O(n) build
// Added: support for walk/descent queries
// Extension: works with any associative operation
