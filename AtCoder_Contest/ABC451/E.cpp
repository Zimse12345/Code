#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 3e3 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,A[N][N];

struct edge{
    int u,v,w;
    edge(int u=0,int v=0,int w=0):u(u),v(v),w(w){}
    bool operator < (const edge& _)const{return w<_.w;}
}E[N*N/2];
vector<edge> g[N];
int cnt,fa[N];

inline int F(int x){
    if(fa[x]!=x)fa[x]=F(fa[x]);
    return fa[x];
}

int d[N];
void dfs(int u,int from,int dis){
    d[u]=dis;
    for(unsigned i=0;i<g[u].size();i++){
        int v=g[u][i].v;
        if(v==from)continue;
        dfs(v,u,dis+g[u][i].w); 
    }
    return;
}

inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++){
        fa[i]=i;
        for(int j=i+1;j<=n;j++){
            cin>>A[i][j];
            E[++cnt]=edge(i,j,A[i][j]);
        }
    }
    sort(E+1,E+cnt+1);
    int ec=0;
    for(int i=1,u,v,w;i<=cnt;i++){
        u=E[i].u,v=E[i].v,w=E[i].w;
        int U=F(u),V=F(v);
        if(U!=V){
            fa[V]=U;
            g[u].push_back(edge(u,v,w));
            g[v].push_back(edge(v,u,w));
            ++ec;
        } 
    }
    if(ec!=n-1){
        printf("No\n");
        return;
    }
    for(int i=1;i<=n;i++){
        dfs(i,0,0);
        for(int j=i+1;j<=n;j++){
            if(A[i][j]!=d[j]){
                printf("No\n");
                return;
            }
        }
    }
    printf("Yes\n");
    return;
}
signed main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
