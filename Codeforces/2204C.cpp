#include <bits/stdc++.h>
#include <numeric>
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
typedef vector<ll> vll;
typedef vector<pair<ll, ll>> vp;

HOT void solve() {
  ll a, b, c, m;
  cin >> a >> b >> c >> m;
  ;
  ll alice = 0, bob = 0, carol = 0;
  ll days_of_three = std::lcm(std::lcm(a, b), c);
  ll two_lit = (m % days_of_three) << 1;
  alice += two_lit;
  bob += two_lit;
  carol += two_lit;

  ll ab_3l = (m % (std::lcm(a, b) - days_of_three)) * 3;
  ll bc_3l = (m % (std::lcm(b, c) - days_of_three)) * 3;
  ll ac_3l = (m % (std::lcm(a, c) - days_of_three)) * 3;

  alice += ab_3l;
  alice += ac_3l;
  bob += ab_3l;
  bob += bc_3l;
  carol += ac_3l;
  carol += bc_3l;
  cout << alice << ' ' << bob << ' ' << carol << ' ' << '\n';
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
