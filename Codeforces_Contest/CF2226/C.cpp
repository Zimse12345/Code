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
int n,a[N],t[N];
multiset<int> s;
bool ck(int x){
    s.clear();
    for(int i=0;i<x;i++)t[i]=0;
    for(int i=1;i<=n;i++){
        if(a[i]<x&&(!t[a[i]]))t[a[i]]=1;
        else s.insert(a[i]);
    }
    s.insert(inf);
    for(int i=0;i<x;i++)if(!t[i]){
        set<int>::iterator it=s.lower_bound(i*2+1);
        if(*it==inf)return false;
        s.erase(it);
    }
    return true;
}

inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int ans=0,L=1,R=n;
    while(L<=R){
        int mid=(L+R)/2;
        if(ck(mid))ans=mid,L=mid+1;
        else R=mid-1;
    }
    printf("%d\n",ans);
}
int main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
