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

// These overloads allow printing pairs, containers, and tuples directly to
// cerr[cite: 1, 3]
template <typename A, typename B>
ostream &operator<<(ostream &os, const pair<A, B> &p) {
  return os << '(' << p.first << ", " << p.second << ')';
}
template <typename T_container, typename T = typename enable_if<
                                    !is_same<T_container, string>::value,
                                    typename T_container::value_type>::type>
ostream &operator<<(ostream &os, const T_container &v) {
  os << '{';
  string sep;
  for (const T &x : v)
    os << sep << x, sep = ", ";
  return os << '}';
}
void dbg_out() { cerr << endl; }
template <typename Head, typename... Tail> void dbg_out(Head H, Tail... T) {
  cerr << ' ' << H;
  dbg_out(T...);
}
#ifdef LOCAL
#define dbg(...) cerr << "(" << #__VA_ARGS__ << "):", dbg_out(__VA_ARGS__)
#else
#define dbg(...)
#endif

// Allows defining recursive lambdas inside functions without complex
// syntax[cite: 3]
template <class Fun> class y_combinator_result {
  Fun fun_;

public:
  template <class T>
  explicit y_combinator_result(T &&fun) : fun_(std::forward<T>(fun)) {}
  template <class... Args> decltype(auto) operator()(Args &&...args) {
    return fun_(std::ref(*this), std::forward<Args>(args)...);
  }
};
template <class Fun> decltype(auto) y_combinator(Fun &&fun) {
  return y_combinator_result<std::decay_t<Fun>>(std::forward<Fun>(fun));
}

// Fast I/O and Ergonomic Aliases
#define fast_io()                                                              \
  {                                                                            \
    ios_base::sync_with_stdio(false);                                          \
    cin.tie(nullptr);                                                          \
    cout.tie(nullptr);                                                         \
  }
typedef std::int64_t ll;
typedef std::pair<ll, ll> pair;
typedef std::vector<std::pair<ll, ll>> vp;
typedef std::vector<ll> vi;
inline int readInt() {
  int x = 0;
  char c = getchar_unlocked(); // Use getchar() on Windows
  while (c < '0' || c > '9')
    c = getchar_unlocked();
  while (c >= '0' && c <= '9') {
    x = (x << 3) + (x << 1) + (c - '0');
    c = getchar_unlocked();
  }
  return x;
}

void solve() {
  // For specific heavy loops on ARM64:
  // #pragma clang loop vectorize(enable)
  //${0://Logic here}
  return;
}

// Main code here
int main() {
  fast_io();
  int t = 1;
  // cin >> t; // Uncomment for multi-line input
  while (t--) {
    solve();
  }
  return 0;
}
