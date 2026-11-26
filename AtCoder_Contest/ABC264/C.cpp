#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
#define lowbit(x) (x&-x)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,cnt,a[300010],b[300010],d[300010],t[300010];
vector<int> vec[300010];
inline void add(int x){
    if(!t[x]) cnt++;
    t[x]++;
    return;
}
inline void del(int x){
    t[x]--;
    if(!t[x]) cnt--;
    return;
}
inline void solve() {
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i]=read(),d[i]=read(),b[i]=read();
        vec[d[i]].push_back(i);
        add(a[i]);
    }
    for(int i=1;i<=m;i++){
        for(auto x:vec[i]){
            del(a[x]);
            add(b[x]);
        }
        printf("%lld\n",cnt);
    }
    return; 
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
