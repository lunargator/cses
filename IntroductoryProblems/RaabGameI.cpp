#include <iostream>
#include <vector> 
#include <functional>

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Raab Game I 
    Section: Introductory Problems 

    Approach: 
    Assign the ties first then block out pairs. Finally, assign the last run of wins. 
    

    Time Complexity: O(n)
    Memory Complexity: O(n) 
*/

int N = (int) 8; 

void solve() {
    int n, x, y; cin >> n >> x >> y; 
    if((x + y != 0 && x + y == abs(x - y)) || x + y > n) return void(cout << "NO\n"); 
    cout << "YES\n"; 
    vector<int> a(n), b(n); for(int i = 0; i < n; i++) a[i] = b[i] = i + 1; 
    for(int i = 0; i + 1 < x + y; i += min(x, y) > 1 + i / 2 ? 2 : 1) swap(a[i], a[i + 1]); 
    if(x < y) swap(a, b); 
    for(auto &u : {a, b}) { for(auto &p : u) cout << p << ' '; cout << '\n'; } 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    cin >> t; 
    while(t--) solve(); 
}
