#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=676767677,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,b[N],vis[N],pre[N];
vector<int> t[N];
inline void solve() {
    cin>>n>>m;
    for(int i=0;i<m;i++)t[i].resize(0);
    vis[0]=vis[n+1]=0;
    for(int i=1;i<=n;i++){
        cin>>b[i];
        vis[i]=0;
        t[b[i]].push_back(i);
    }
    pre[0]=0;
    for(int i=0;i<m;i++)pre[i+1]=pre[i]+t[i].size();
    int ans=1;
    for(int i=0;i<m;i++){
        for(unsigned j=0;j<t[i].size();j++){
            int x=t[i][j];
            if(vis[x-1]+vis[x+1]==0&&i>0)ans=0;
            if(i>0){
                int t=inf;
                if(vis[x-1])t=min(t,vis[x-1]);
                if(vis[x+1])t=min(t,vis[x+1]);
                if(t==i)(ans*=pre[i])%=mod;
                else (ans*=pre[i]-pre[i-1])%=mod;
            }
        }
        for(unsigned j=0;j<t[i].size();j++)vis[t[i][j]]=i+1;
    }
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
