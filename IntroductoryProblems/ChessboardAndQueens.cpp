#include <iostream>
#include <vector> 
#include <functional>

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Chessboard and Queens
    Section: Introductory Problems 

    Approach: 
    Recursively search by row. 
    

    Time Complexity: O(n!)
    Memory Complexity: O(n^2) 
*/

int N = (int) 8; 

void solve() {
    vector<string> a(N); for(auto &u : a) cin >> u; 
    vector<int> x; 
    function<int()> go = [&]() -> int { 
        if((int) x.size() == N) return 1; 
        auto ok = [&](int y) { 
            for(int i = 0; i < x.size(); i++) if(x.size() - i == abs(x[i] - y) || x[i] == y) return false; 
            return a[(int) x.size()][y] == '.'; 
        }; 
        int ret = 0; 
        for(int i = 0; i < N; i++) if(ok(i)) x.push_back(i), ret += go(), x.pop_back(); 
        return ret; 
    }; 
    cout << go(); 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
