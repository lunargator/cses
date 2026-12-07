#include <iostream>
#include <set>  
#include <vector> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Two Knights
    Section: Introductory Problems 

    Approach: 
    Complimentrary Counting: subtract 4 times as many 2x3 rectangles. 

    Time Complexity: O(n)
    Memory Complexity: O(1) 
*/

void solve() {
    int n; cin >> n; 
    for(ll i = 1; i <= n; i++) cout << (i * i) * (i * i - 1) / 2 - 4 * (i - 1) * (i - 2) << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
