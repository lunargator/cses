#include <iostream>
#include <set>  
#include <vector> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Trailing Zeros
    Section: Introductory Problems 

    Approach: 
    Check powers of 5. 

    Time Complexity: O(log(5))
    Memory Complexity: O(1) 
*/



void solve() {
    int n; cin >> n; 
    int an = 0; 
    for(ll i = 5; i <= n; i *= 5) an += n / i; 
    cout << an << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
