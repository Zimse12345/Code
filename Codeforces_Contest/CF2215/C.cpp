#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
//#define int long long
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int Ty;
int n,x,w[N];
inline void solve1() {
    cin>>n>>x;
    --x;
    for(int i=1;i<=n-1;i++){
        if(x&(1<<(i-1)))w[i]=1;
        else w[i]=0;
    }
    w[n]=0;
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        if(u<v)swap(u,v);
        if(w[u]!=w[v])swap(u,v);
        printf("%d %d\n",u,v);
        fflush(stdout);
    }
    return;
}
struct edge{
    int to,w;
    edge(int to=0,int w=0):to(to),w(w){}
}; 
vector<edge> g[N];
void dfs(int u,int from,int val1,int val2){
    if(u<n&&val1)x|=(1<<(u-1));
    for(unsigned i=0;i<g[u].size();i++){
        int v=g[u][i].to;
        if(v==from)continue;
        int _val1=val1,_val2=val2;
        if(v>u&&_val2==1)_val2^=1;
        else if(v<u&&_val2==0)_val2^=1;
        if(g[u][i].w==1&&_val2==1)_val1^=1;
        else if(g[u][i].w==0&&_val2==0)_val1^=1; 
        dfs(v,u,_val1,_val2);
    }
    return;
} 
inline void solve2(){
    cin>>n;
    for(int i=1;i<=n;i++)g[i].resize(0);
    x=0;
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        g[u].push_back(edge(v,0));
        g[v].push_back(edge(u,1));
    }
    dfs(n,0,0,1);
    printf("%d\n",x+1);
    return;
}
signed main() {
//    freopen("t.out","w",stdout);
    int _ = 1;cin>>_>>Ty; 
    if(Ty==1)while (_--) solve1();
    if(Ty==2)while (_--) solve2();
    return 0;
}
