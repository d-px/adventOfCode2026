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
    vi x;
    int y;

    while(cin >> y) x.pb(y);
    int maxID = *max_element(x.begin(), x.end());
    vi freq(maxID+1, 0);
    for(int ID : x) freq[ID]++;

    pii first = {0,0};
    pii sec = {0,0};
    pii third = {0,0};

    for(int ID = 0; ID <= maxID; ID++){
        int c = freq[ID];
        if(c > first.ff){
            third = sec;
            sec = first;
            first = {c,ID};
        } else if(c > sec.ff){
            third = sec;
            sec = {c,ID};
        } else if(c > third.ff){
            third = {c,ID};
        }
    }

    cout << (first.ss * sec.ss * third.ss) << "\n";

    first = {MOD,0};
    sec = {MOD,0};
    third = {MOD,0};

    for(int ID = 0; ID <= maxID; ID++){
        int c = freq[ID];
        if(c == 0) continue;

        if(c < first.ff){
            third = sec;
            sec = first;
            first = {c,ID};
        } else if(c < sec.ff){
            third = sec;
            sec = {c,ID};
        } else if(c < third.ff){
            third = {c,ID};
        }
    }

    cout << (first.ss * sec.ss * third.ss) << "\n";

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