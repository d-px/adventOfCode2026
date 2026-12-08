#include <bits/stdc++.h>
#include <iomanip>
#include <sstream>
#include <unordered_set>
#include <queue>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vs = vector<string>;
using vll = vector<ll>;
using uss = unordered_set<string>;
using usi = unordered_set<int>;
using usll = unordered_set<ll>;
using qi = queue<int>;
using qll = queue<ll>;
using qs = queue<string>;


#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define ff first
#define ss second

constexpr int MOD = 1e9 + 7;
constexpr ll INF = 1e18;

void solve() {
    vs lines;
    string s;

    while (cin >> s) {
        lines.push_back(s);
    }

    int rows = lines.size();
    int cols = lines[0].size();
    ll p1 = 0;
    ll p2 = 0;

    for(int r = 0; r < rows; r++){
        for(int c = 0; c < cols; c++){
            if(lines[r][c] != '#') continue;
            for(int dr = 0; dr < rows; dr++){
                for(int dc = 1; dc < cols; dc++){
                    if(r + dr + dc >= rows || c + dc >= cols || c - dr < 0) continue;
                    if(lines[r+dr][c+dc] == '#' && lines[r+dr+dc][c+dc-dr] == '#' && lines[r+dc][c-dr] == '#'){
                        if(dr == 0) p1++;
                        p2++;
                    }
                }
            }
        }
    }
    cout << p1 << "\n";
    cout << p2 << "\n";

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE
    if (fopen("input.txt", "r")) {
        freopen("input.txt", "r", stdin);
    }
    #endif

    

    int t = 1;
    // cin >> t;
    auto start = chrono::high_resolution_clock::now();  
    while (t--) {
        solve();
    }

    auto end = chrono::high_resolution_clock::now();
    chrono::duration<ld> diff = end - start;
    cout << fixed << setprecision(6) << diff.count() << "\n";

    return 0;
}
