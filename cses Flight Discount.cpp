#include <bits/stdc++.h>

#define fi first
#define se second
#define forn(i, n) for (int i = 0; i < (int)n; ++i)
#define for1(i, n) for (int i = 1; i <= (int)n; ++i)
#define fore(i, l, r) for (int i = (int)l; i <= (int)r; ++i)
#define ford(i, n) for (int i = (int)(n) - 1; i >= 0; --i)
#define fored(i, l, r) for (int i = (int)r; i >= (int)l; --i)
#define pb push_back
#define el '\n'
// #define d(x) cout << #x << " " << x << el
#define ri(n) scanf("%d", &n)
#define sz(v) int(v.size())
#define all(v) v.begin(), v.end()
#define print(x) cout << " " << x << el

using namespace std;

typedef long long ll;
typedef double ld;
typedef pair<int, int> ii;
typedef pair<ll, ll> pll;
typedef tuple<int, int, int> iii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
typedef vector<ld> vd;
typedef array<ll, 2> v2;

const ll inf = LLONG_MAX;
const int nax = 1e5 + 200;
const ld pi = acos(-1);
const ld eps = 1e-9;
const ll mod = 1e9 + 7;

int dr[] = {1, -1, 0, 0, 1, -1, -1, 1};
int dc[] = {0, 0, 1, -1, 1, 1, -1, -1};

ostream &operator<<(ostream &os, const ii &pa)
{ // DEBUGGING
    return os << "(" << pa.fi << ", " << pa.se << ")";
}

void solve()
{
    ll n,m; cin>>n>>m;
    vector<vector<pll>> v(n),vb(n);
    vector<ll> d(n,inf), f(n),b(n,inf);
    
    ll mn = inf;
    forn(i,m){
        ll a,bt,c;
        cin>>a>>bt>>c;
        v[a-1].pb({c,bt-1});
        vb[bt-1].pb({c,a-1});
        if(a == 1 && bt == n) mn = min(c/2,mn);

    }

    priority_queue<pll,vector<pll>,greater<pll>> q;
    q.push({0,0});
    d[0] = 0;
    while(!q.empty()){
        auto [dist,u] = q.top();
        q.pop();
        if(dist>d[u])continue;
        for(auto& [w,i] :v[u]){
            if(d[i] <= w + dist) continue;
            // cout<<p.first<<" "<<p.second<<el;
            f[i] = w;
            d[i] = dist+w;
            q.push({dist+w,i});

        }
    }

    q.push({0,n-1});
    b[n-1] = 0;
    while(!q.empty()){
        auto [dist,u] = q.top();
        q.pop();
        if(dist>b[u])continue;
        for(auto& [w,i] :vb[u]){
            if(b[i] <= w + dist) continue;
            b[i] = dist+w;
            q.push({dist+w,i});

        }
    }
    
    forn(u,n){
        if (d[u] == inf) continue;
        for(auto& [w,x] : v[u]){
            if(b[x] == inf) continue;
            
            mn = min(mn,d[u]+w/2+b[x]);

        }
    }
    // cout<<d[2]<<el;
    cout<<mn<<el;


}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    cout << setprecision(20) << fixed;
    // ll t; cin>>t;
    // while(t--)
    solve();
    return 0;
}
