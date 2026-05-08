#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

// Cross-platform fast I/O attribute
#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))
#ifdef __clang__
#define HOT __attribute__((hot))
#else
#define HOT __attribute__((optimize("Ofast,unroll-loops")))
#endif
typedef int64_t ll;
typedef uint64_t ull;

HOT void solve(void) {
  // ${0:// Logic goes here}
  return;
}

int main(void) {
  int t = 1;
  // scanf("%d", &t);
  while (t--)
    solve();
  return 0;
}
