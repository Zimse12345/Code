#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,Mod=998244353;
int T,n,sz[N],ans,val[N],cnt;
vector<int> g[N];

inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int fac[N];

void dfs(int u,int from){
    sz[u]=1;
    for(unsigned i=0;i<g[u].size();i++){
        int v=g[u][i];
        if(v==from)continue;
        dfs(v,u); 
        sz[u]+=sz[v];
    }
    if(sz[u]%2==0&&u!=1){
        val[++cnt]=sz[u],sz[u]=0;
    }
    return;
}

signed main(){
    fac[0]=1;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%Mod;
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=1;i<=n;i++)g[i].resize(0);
        for(int i=1,u,v;i<n;i++){
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        ans=0;
        cnt=0;
        dfs(1,0);
        int mul=1;
        for(int i=1;i<=cnt;i++)mul=mul*val[i]%Mod;
        for(int i=1;i<=cnt;i++)ans+=val[i]*sz[1]%Mod*fpow(mul*fpow(val[i],Mod-2)%Mod,2)%Mod*fac[cnt-1]%Mod;
        if(cnt==0)ans=1;
        printf("%lld\n",ans%Mod);
    }
    return 0;
}


