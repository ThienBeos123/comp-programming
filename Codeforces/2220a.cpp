#include <bits/stdc++.h>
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
typedef std::int64_t ll;
typedef std::uint64_t ull;


HOT void solve() {
    int n; cin >> n;
    vector<int> arr(n); bool dupl = false;
    unordered_set<int> set;
    for (int &i : arr) {
        int in; cin >> in; i = in;
        if (set.find(in) != set.end()) {
            dupl = true;
        } else set.insert(in);
    }
    if (dupl) { cout << -1 << '\n'; return; }
    if (n == 1) { cout << arr[0] << '\n'; return; }
    sort(arr.rbegin(), arr.rend());
    for (int &i : arr) cout << i << ' ';
    cout << '\n';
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