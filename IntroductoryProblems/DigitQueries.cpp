#include <iostream>
#include <vector> 
#include <set>
#include <queue>

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Digit Queries
    Section: Introductory Problems 

    Approach: 
    Subtract all numbers of current length. 
    

    Time Complexity: O(log(n))
    Memory Complexity: O(1) 
*/


void solve() {
    ll n; cin >> n; n--; 
    ll cur = 1; int len = 1; 
    for(; n >= 9 * len * cur; cur *= 10, len++) n -= 9 * len * cur; 
    cout << to_string(cur + n / len)[n % len] << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    cin >> t; 
    while(t--) solve(); 
}
