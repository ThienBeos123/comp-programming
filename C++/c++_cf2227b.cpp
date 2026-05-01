/*
  Problem Number: 2227B
  Name: Party Monster
  Link: https://codeforces.com/problemset/problem/2227/B
*/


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
    size_t len; string s;
    cin >> len >> s;
    if (len & 1) { cout << "NO" << '\n'; return; }
    size_t open = 0, close = 0;
    for (size_t i = 0; i < len; ++i) {
        if (s[i] == '(') ++open;
        else ++close;
    }
    if (open == close) cout << "YES" << '\n';
    else cout << "NO" << '\n';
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
