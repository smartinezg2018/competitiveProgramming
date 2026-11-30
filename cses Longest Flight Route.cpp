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
#define d(x) cout << #x << " " << x << el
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

const int inf = 1e9;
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
    ll n, m; 
    cin>>n>>m;
    vector<vector<int>> v(n);
    vector<int> f(n),de(n),chain(n,-1);
    de[0] = 1;
    forn(i,m){
        int a,b;
        cin>>a>>b;
        a--;b--;
        v[a].pb(b);
        f[b]++;
    }
    queue<int>q;
    forn(i,n) if(f[i]==0)q.push(i);


    while(!q.empty()){
        ll temp = q.front();
        q.pop();
        for(auto nei:v[temp]){
            if(de[temp]>0 && de[temp]+1>de[nei]){
                chain[nei] = temp;
                de[nei] = de[temp]+1;
            }
            f[nei]--;
            if(f[nei] == 0) q.push(nei);
        }
    }
        if (de[n - 1] == 0) {
        cout << "IMPOSSIBLE" << el;
        return;
    }
    
    vector<int> ans;
    ans.pb(n-1);
    for(int cur = n-1;cur!=0;){
        ans.pb(chain[cur]);
        cur = chain[cur];
    }
    
    cout<<ans.size()<<el;
    forn(i,sz(ans))cout<<ans[sz(ans)-1-i]+1<<" ";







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
