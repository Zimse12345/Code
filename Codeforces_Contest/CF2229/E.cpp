#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,f[N],fa[N],vis[N],tag[N];
vector<int> g[N];

void dfs(int u,int from){
    fa[u]=from;
    for(unsigned i=0;i<g[u].size();i++){
        int v=g[u][i];
        if(v==from)continue;
        dfs(v,u);
    }
    return;
}
 
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++){
        g[i].resize(0);
        f[i]=vis[i]=tag[i]=0;
    }
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    int ans=0;
    if(g[n].size()==1){
        ans=1;
    }
    else{
        f[n]=1;
        tag[n]=vis[n]=1;
        int sum=1,mx=0,cnt=0;
        for(int i=1;i<=n;i++)if(g[i].size()==1)mx=i;
        dfs(n,0);
        for(int i=n-1;i>=mx;i--){
            if(!vis[i]){
                tag[i]=vis[i]=1;
                int u=fa[i];
                while(!vis[u]){
                    vis[u]++;
                    if(tag[u])(sum-=f[u])%=mod,tag[u]=0;
                    u=fa[u];
                }
                if(u==n){
                    ++cnt;
                    if(cnt==2)(sum-=f[n])%=mod;
                }
                else if(tag[u])(sum-=f[u])%=mod,tag[u]=0;
                f[i]=sum,(sum+=f[i])%=mod;
            }
            else f[i]=sum;
        }
        ans=f[mx];
        (ans+=mod)%=mod;
    }
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
