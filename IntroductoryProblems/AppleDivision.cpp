#include <iostream>
#include <vector> 

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Apple Division
    Section: Introductory Problems 

    Approach: 
    Brute force all divisons of apples. 
    

    Time Complexity: O(2^n * n)
    Memory Complexity: O(n) 
*/


void solve() {
    int n; cin >> n; 
    vector<int> a(n); for(auto &u : a) cin >> u; 
    ll an = M;
    for(int i = 0; i < (1 << n); i++) {
        ll cur = 0; for(int j = 0; j < n; j++) cur += (ll) (1 & (i >> j) ? 1 : -1) * a[j]; 
        an = min(an, abs(cur));
    }
    cout << an << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
