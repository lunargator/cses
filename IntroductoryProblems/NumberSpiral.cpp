#include <iostream>
#include <set>  

using namespace std; 
using ll = long long; 

/* 
    Problem: Number Spiral
    Section: Introductory Problems 

    Approach: 
    Casework with 4 cases. 

    Time Complexity: O(1)
    Memory Complexity: O(1) 
*/

void solve() {
    ll x, y; cin >> x >> y; 
    if(x <= y) cout << (y & 1 ? y * y - x + 1 : (y - 1) * (y - 1) + x) << '\n'; 
    else cout << (x & 1 ? (x - 1) * (x - 1) + y : x * x - y + 1) << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    cin >> t; 
    while(t--) solve(); 
}
