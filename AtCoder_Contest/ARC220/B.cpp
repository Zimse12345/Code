#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}

int n,a[N],b[N];
int p[N],q[N],d[N],vis[N],tag[N];

int fa[N];
int Find(int x){
    if(fa[x]!=x)fa[x]=Find(fa[x]);
    return fa[x];
}

inline void solve(){
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        fa[i]=i;
        p[i]=q[i]=0;
        d[i]=vis[i]=tag[i]=0;
    }
    for(int i=1;i<=n;i++)b[i]=read();
    for(int i=1;i<=n;i++){
        ++q[a[i]];
        ++p[b[i]];
        vis[a[i]]=vis[b[i]]=1;
        int x=Find(a[i]),y=Find(b[i]);
        if(x!=y)fa[x]=y;
    }
    int ok=1,ans=n;
    for(int i=1;i<=n;i++){
        if(!vis[i])continue;
        tag[Find(i)]=1;
        d[Find(i)]+=max(0,q[i]-p[i]);
        if(q[i]^p[i])ok=0;
    }
    int cnt=0,nd=0;
    for(int i=1;i<=n;i++){
        if(!tag[i])continue;
        ++cnt;
        nd+=max(1,d[i]);
    }
    if(ok==0||cnt!=1)ans-=nd;
    printf("%d\n",ans);
}

int main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
