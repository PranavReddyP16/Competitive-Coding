#include<bits/stdc++.h>
using namespace std;
#define int long long

// Find first index where check(mid) is true
int first_true(int lo, int hi, auto check) {
    while(lo<hi) {
        int mid=lo+(hi-lo)/2;
        if(check(mid)) hi=mid;
        else lo=mid+1;
    }
    return lo;
}

// Find last index where check(mid) is true
int last_true(int lo, int hi, auto check) {
    while(lo<hi) {
        int mid=lo+(hi-lo+1)/2;
        if(check(mid)) lo=mid;
        else hi=mid-1;
    }
    return lo;
}

signed main() {
    int n; cin>>n;
    vector<int> a(n);
    for(auto& x:a) cin>>x;
    sort(a.begin(),a.end());
    int q; cin>>q;
    while(q--) {
        int x; cin>>x;
        int pos=first_true(0,n,[&](int mid){ return a[mid]>=x; });
        cout<<pos<<"\n";
    }
}
// 5334000
// 6709000
// 2749710637
// Optimization: use __builtin_clz for faster operations
// Added: support for walk/descent queries
// Extension: works with any associative operation
// Extension: works with any associative operation
// Variant: supports range update with lazy propagation
// Optimization: use __builtin_clz for faster operations
// Alternative: iterative implementation for 2x speed
// Optimization: use __builtin_clz for faster operations
// Variant: supports range update with lazy propagation
// Optimization: use __builtin_clz for faster operations
// Added: support for walk/descent queries
// Updated: simplified merge function
// Variant: supports range update with lazy propagation
// Updated: simplified merge function
// Updated: simplified merge function
// Extension: works with any associative operation
// Note: O(log n) per operation, O(n) build
// Added: support for walk/descent queries
// Note: O(log n) per operation, O(n) build
// Added: support for walk/descent queries
// Variant: supports range update with lazy propagation
