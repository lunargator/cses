#include <iostream>
#include <set>  
#include <vector> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Coin Piles
    Section: Introductory Problems 

    Approach: 
    Ensure sum (mod 3) = 0. The only way it fails is if max / min > 2. 

    Time Complexity: O(1)
    Memory Complexity: O(1) 
*/



void solve() {
    int x, y; cin >> x >> y; 
    cout << ((x + y) % 3 == 0 && max(x, y) <= 2 * min(x, y) ? "YES\n" : "NO\n"); 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    cin >> t; 
    while(t--) solve(); 
}
