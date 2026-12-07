#include <iostream>
#include <vector> 
#include <unordered_map>
#include <bitset>

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Grid Path Description
    Section: Introductory Problems 

    Approach: 
    Brute force. Keep track of cur (position in the string), pos (position in the grid), b(visited spaces). 
    Prune: if can't go forward or backward but can go left AND right, guaranteed failure. 

    
    Time Complexity: O(?)
    Memory Complexity: O(n^2) 
*/

const int N = 7; 
const int N2 = N + 2; 
const int xc[] = {1, 0, -1, 0}; 
const int yc[] = {0, 1, 0, -1}; 
const char zc[] {'R', 'D', 'L', 'U'}; 

void solve() {
    string z; cin >> z; 
    bitset<N2 * N2> b; 
    for(int i = 0; i < N2; i++) b[i] = b[i + N2 * (N + 1)] = b[i * N2] = b[i * N2 + N + 1] = 1; 
    auto go = [&](auto&& go, int cur, int pos) -> int { 
        if(pos == N2 * N + 1) return cur == N * N - 1; 
        if(!b[pos + 1] == !b[pos - 1] && !b[pos + N2] == !b[pos - N2] && !b[pos + 1] != !b[pos + N2]) return 0; // prune
        b[pos] = 1; 
        int ret = 0; 
        for(int i = 0; i < 4; i++) if((z[cur] == '?' || z[cur] == zc[i]) && !b[pos + xc[i] + yc[i] * N2]) ret += go(go, cur + 1, pos + xc[i] + yc[i] * N2); 
        b[pos] = 0; 
        return ret; 
    }; 
    cout << go(go, 0, N + 3) << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
