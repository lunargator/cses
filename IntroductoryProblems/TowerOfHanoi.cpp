#include <iostream>
#include <functional>

using namespace std; 
using ll = long long; 

/* 
    Problem: Tower of Hanoi
    Section: Introductory Problems 

    Approach: 
    Recursively move things out of the way if needed. Move them back afterward. 
    

    Time Complexity: O(n * 2^n)
    Memory Complexity: O(1) 
*/


void solve() {
    int n; cin >> n; 
    cout << (1 << n) - 1 << '\n'; 
    function<void(int, int, int, int)> go = [&](int r, int x, int y, int z) { // ring, start, end, other
        if (r == 0) return;
        go(r - 1, x, z, y);
        cout << x << ' ' << y << '\n';
        go(r - 1, z, y, x);
    };
    go(n, 1, 3, 2); 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
