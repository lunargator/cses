#include <iostream> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Weird Algorithm
    Section: Introductory Problems 

    Approach: 
    Simulate!

    Time Complexity: O(?)
    Memory Complexity: O(1) 
*/

void solve() {
    ll x; cin >> x; 
    while(x > 1) { cout << x << " "; x = (x & 1 ? 3 * x + 1 : x / 2); } cout << x << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
