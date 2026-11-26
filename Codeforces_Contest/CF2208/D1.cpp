#include <bits/stdc++.h>
using namespace std;

const int N=8192;
int T,n,U[N],V[N],tot,fa[N],C;
char s[N];
bitset<N> b[N],vis,c[N],d[N],f;
vector<int> g[N];

int F(int x){
    if(fa[x]!=x)fa[x]=F(fa[x]);
    return fa[x];
}

void dfs(int u){
    vis[u]=1;
    for(unsigned i=0;i<g[u].size();i++){
        int v=g[u][i];
        if(!vis[v])dfs(v);
    }
    return;
}

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        C=n;
        for(int i=0;i<N;i++)f[i]=0;
        for(int i=1;i<=n;i++){
            f[i]=1;
            g[i].resize(0);
            fa[i]=i;
            scanf("%s",s+1);
            for(int j=0;j<N;j++)b[i][j]=0;
            for(int j=1;j<=n;j++){
                if(s[j]=='1')b[i][j]=1;
            }
        }
        tot=0;
        for(int u=1;u<=n;u++){
            for(int v=1;v<=n;v++){
                if((b[u]|b[v])==b[u])c[u][v]=1,d[v][u]=1;
                else c[u][v]=0,d[v][u]=0;
            }
        }
        for(int u=1;u<=n;u++){
            for(int v=1;v<=n;v++)if(u!=v){
                if(c[u][v]){
                    int tag=1;
                    f[u]=f[v]=0;
                    if((c[u]&d[v]&f).count())tag=0;
                    f[u]=f[v]=1;
//                    for(int t=1;t<=n;t++)if(t!=u&&t!=v){
//                        if(c[u][t]&&c[t][v])tag=0;
//                    }
                    if(tag&&tot<N){
                        ++tot;
                        U[tot]=u,V[tot]=v;
                        g[u].push_back(v);
                        int uu=F(u),vv=F(v);
                        if(uu!=vv)fa[uu]=vv,--C;
                    }
                }
            }
        }
        int tag=1;
        for(int i=1;i<=n;i++){
            dfs(i);
            if(vis!=b[i])tag=0;
            for(int j=0;j<N;j++)vis[j]=0;
        }
        if(tot==n-1&&tag&&C==1){
            printf("Yes\n");
            for(int i=1;i<n;i++)printf("%d %d\n",U[i],V[i]);
        }
        else printf("No\n");
    }
    return 0;
}


