#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,a[N];

inline void solve() {
    cin>>n;
    int mn[2]={inf,inf};
    int mx[2]={-inf,-inf};
    for(int i=1;i<=n;i++){
        cin>>a[i];
        mn[a[i]%2]=min(mn[a[i]%2],a[i]);
        mx[a[i]%2]=max(mx[a[i]%2],a[i]);
    }
    int s=0;
    if(mn[0]==inf||mn[1]==inf){
        int s=0;
        for(int i=1;i<n;i++)if(a[i]>a[i+1])s=1;
        if(s)printf("No\n");
        else printf("Yes\n");
        return;
    }
    if(mn[0]<mn[1]&&mx[0]>mx[1]){
        for(int i=1;i<=n;i++)if(a[i]%2==0){
            if(s==0&&a[i]>mx[1])s=1;
            if(s==1&&a[i]<mn[1])s=2;
        }
    }
    if(mn[0]>mn[1]&&mx[0]<mx[1]){
        for(int i=1;i<=n;i++)if(a[i]%2==1){
            if(s==0&&a[i]>mx[0])s=1;
            if(s==1&&a[i]<mn[0])s=2;
        }
    }
    if(s==2)printf("No\n");
    else printf("Yes\n");
}
int main() {
//    freopen("data.in","r",stdin);
//    freopen("std.out","w",stdout);
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
