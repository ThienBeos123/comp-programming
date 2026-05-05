#include <bits/stdc++.h>
#include <numeric>
using namespace std;
// Compiler Optimizations
#ifdef __clang__
    #define HOT __attribute__((hot))
    #define OPTIMIZE _Pragma("clang attribute push(__attribute__((optimize(\"Ofast\"))), apply_to=function)")
#else
    #pragma GCC optimize("Ofast,unroll-loops")
    #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
    #define HOT __attribute__((hot))
#endif
#define fast_io() { \
    ios_base::sync_with_stdio(false); \
    cin.tie(nullptr); \
    cout.tie(nullptr); \
}
typedef std::int32_t ll;
typedef std::uint32_t ull;


HOT void solve() {
    ull n; cin >> n;
    vector<int> arr(n);
    vector<int> curr_sub(n);
    for (int &i : arr) {
        cin >> i;
    }
    

}

// Main code here
int main() {
    fast_io();
    int t = 1;
    cin >> t; // Uncomment for multi-line input
    while (t--) {
        solve();
    } return 0;
}