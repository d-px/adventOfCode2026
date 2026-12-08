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

string colors = "roygbv";
string ord = "rvbgyo";

ll loop(string x){
    int cur = 0;
    ll dist = 0;

    for(char i : x){
        int target = colors.find(i);
        int step = (target - cur + 6) % 6;
        if(step == 0) step = 6;
        dist += step;
        cur = target;
    }

    return dist;
}

void solve() {
    string x;
    cin >> x;

    cout << loop(x) << "\n";

    sort(all(x), [&](char a, char b){
        return (ord.find(a) < ord.find(b));
    });
    
    cout << loop(x) << "\n";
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
