#include <bits/stdc++.h>
using namespace std;
// Compiler Optimizations
#ifdef __clang__
#define HOT __attribute__((hot))
#define OPTIMIZE                                                               \
  _Pragma("clang attribute push(__attribute__((optimize(\"Ofast\"))), "        \
          "apply_to=function)")
#else
#pragma GCC optimize("Ofast,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#define HOT __attribute__((hot))
#endif
#define fast_io()                                                              \
  {                                                                            \
    ios_base::sync_with_stdio(false);                                          \
    cin.tie(nullptr);                                                          \
    cout.tie(nullptr);                                                         \
  }
typedef std::int64_t ll;
typedef std::uint64_t ull;

HOT void solve() {
    // Input
    int n; cin >> n; bool has100 = false;
    for (int i = 0; i < n; ++i) {
        int sb; cin >> sb;
        if (sb == 100) has100 = true;
    }
    if (has100) cout << "YES\n";
    else cout << "NO\n";
}

// Main code here
int main() {
    fast_io();
    int t = 1;
    cin >> t; // Uncomment for multi-line input
    while (t--) {
      solve();
    }
    return 0;
}
