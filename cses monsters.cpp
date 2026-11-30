#include <bits/stdc++.h>

#define forn(i,n) for(int i=0; i< (int)n; ++i)
#define el '\n'

using namespace std;

vector<int> dr = {1,-1, 0, 0};
vector<int> dc = {0, 0, 1,-1};
string directions = "DURL";
int inf = 1e5+200;
void solve(){
    int n,m,start,solution = -1;
    cin>>n>>m;
    vector<string> v(n);
    forn(i,n) cin>>v[i];
    vector<int> how(n*m);

    vector<int> dm(n*m,inf),da(n*m,-1);
    queue<int> q;
    forn(i,n)
        forn(j,m) 
            if(v[i][j] == 'M') {q.push(i*m+j);dm[i*m+j] = 0;}
            else if(v[i][j] == 'A') start = i*m+j;
    if(start/m ==0 ||start/m ==n-1 ||start%m ==0||start%m ==m-1){
        cout<<"YES"<<el<<0<<el;
        return;
    }

    while(!q.empty()){
        int o = q.front();q.pop();
        forn(d,4){
            int nr = (o/m) + dr[d],nc = (o%m) + dc[d];
            int np = (nr*(m))+nc;
            if(nr<0 || nr>=n || nc<0||nc>=m||v[nr][nc] == '#' ||dm[np]!=inf) continue;
            dm[np] = dm[o]+1;
            q.push(np);
        }
    }

    q.push(start);
    da[start] = 0;
    while(!q.empty()){
        int o = q.front();q.pop();
        forn(d,4){
            int nr = (o/m) + dr[d],nc = (o%m) + dc[d];
            int np = nr*m+nc;
            if(nr<0 || nr>=n || nc<0||nc>=m||v[nr][nc] == '#'||da[np]!=-1||da[o]+1 >=dm[np]) continue;
            if(nr == 0 || nr == n-1 || nc == 0||nc == m-1){
                solution = np;
                how[np] = d;
                while(!q.empty()) q.pop();
                break;
            }
            q.push(np);
            how[np] = d;
            da[np] = da[o]+1;
        }
    }
    if(solution == -1){
        cout<<"NO"<<el;
        return;
    }
    string ans = "";
    for(int temp = solution; temp != start;){
        ans += directions[how[temp]];
        temp = ((temp/m)-dr[how[temp]]) * m + (temp%m)-dc[how[temp]];

    }
    reverse(ans.begin(),ans.end());
    cout<<"YES"<<el<<ans.size()<<el<<ans<<el;


}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
