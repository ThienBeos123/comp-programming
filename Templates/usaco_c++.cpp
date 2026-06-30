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


// Fast I/O and Ergonomic Aliases
#define fast_io() { \
    ios_base::sync_with_stdio(false); \
    cin.tie(nullptr); cout.tie(nullptr); \
    fin.tie(nullptr); fout.tie(nullptr); \
}
typedef std::uint32_t ll;
typedef vector<ll> vll;
typedef vector<pair<ll, ll>> vp;

// Problem: 
// File Path: 
// Input Path: 
// Output Path: 
int main() {
    // Native Testing
    // ifstream fin("path/*.in");
    // ofstream fout("path/*.out");
    // Submission Streams
    ifstream fin("*.in");
    ofstream fout("*.out");
    if (!fin.is_open()) { 
        cerr << "ERROR: Could not open *.in\n"; 
        return 1; 
    } fast_io();

    return 0;
}