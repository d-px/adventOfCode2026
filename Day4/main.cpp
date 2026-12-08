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

ll loop(string x){
    ll total = 0;
    int n = sz(x);
    for(int i = 1; i <= n; i++){
        string pat(i, '?');
        bool ok = true;

        for(int j = 0; j < n; j++){
            if(x[j] == '?') continue;
            if(pat[j%i] == '?') pat[j%i] = x[j];
            if(pat[j%i] != x[j]){
                ok = false;
                break;
            }
        }
        if(ok){
            total += i;
            break;
        }
    }
    return total;
}

void solve() {
    string line,s;
    ll p1 = 0, p2 = 0;
    
    while(cin >> line){
        p1 += loop(line);
        s += line;
    }
    cout << p1 << "\n";
    cout << loop(s) << "\n";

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
