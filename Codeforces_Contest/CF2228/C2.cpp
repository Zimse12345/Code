#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e6 + 10,inf=1e18;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int x,n,vis[N],num[N],cnt;
inline int _abs(int val){
    return val<0?-val:val;
} 
inline void solve() {
    cin>>x>>n;
    for(int i=0;i<10;i++)vis[i]=0;
    int mn=10,mx=0;
    for(int i=1,v;i<=n;i++){
        cin>>v,vis[v]=1;
        mn=min(mn,v);
        mx=max(mx,v);
    }
    if(x==0){
        printf("%lld\n",mn);
        return;
    }
    int _x=x;
    cnt=0;
    while(_x)num[++cnt]=_x%10,_x/=10;
    int ans=inf;
    for(int i=cnt;i>=0;i--){
        if(i==0){
            ans=0;
            break;
        }
        int p=num[i]-1;
        while(p>=0&&(!vis[p]))--p;
        if(p>=0){
            int d=num[i]-p;
            for(int j=i-1;j>=1;j--)d=d*10-mx+num[j];
            ans=min(ans,d);
        }
        p=num[i]+1;
        while(p<10&&(!vis[p]))++p;
        if(p<10){
            int d=p-num[i];
            for(int j=i-1;j>=1;j--)d=d*10+mn-num[j];
            ans=min(ans,d);
        }
        if(!vis[num[i]])break;
    }
    if(cnt>1){
        int y=0;
        for(int i=1;i<cnt;i++)y=y*10+mx;
        ans=min(ans,x-y);
    }
    int y=1;
    while(y<10&&(!vis[y]))++y;
    if(y<10){
        for(int i=1;i<=cnt;i++)y=y*10+mn;
        ans=min(ans,y-x);
    }
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
