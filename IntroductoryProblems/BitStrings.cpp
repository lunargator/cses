#include <iostream>
#include <set>  
#include <vector> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Bit Strings
    Section: Introductory Problems 

    Approach: 
    Fast Expo. 

    Time Complexity: O(log(n))
    Memory Complexity: O(1) 
*/

const int M = (int) 1e9 + 7; 

int exp(int x, int y) {
    int ret = 1; 
    while(y > 0) { 
        if(y & 1) ret = (ll) ret * x % M; 
        x = (ll) x * x % M, y >>= 1; 
    }
    return ret; 
}

void solve() {
    int n; cin >> n; 
    cout << exp(2, n) << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
