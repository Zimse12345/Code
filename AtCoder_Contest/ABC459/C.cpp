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
int n,q,a[300010],t[300010],s[300010];
inline void add(int x,int y){
    x++;
    while(x<=q){
        s[x]+=y;
        x+=lowbit(x);
    }
    return;
}
inline int que(int x){
    if(x>q) return n; 
    int res=0;
    while(x){
        res+=s[x];
        x-=lowbit(x);
    }
    return res;
}
inline void solve() {
    n=read(),q=read();
    add(0,n);
    for(int i=1;i<=q;i++){
        int op=read(),x=read();
        if(op==1){
            add(a[x],-1);
            a[x]++;
            add(a[x],1);
            if(que(1)==0){
                for(int j=1;j<=n;j++){
                    add(a[j],-1);
                    a[j]--;
                    add(a[j],1);
                }
            }
        }else{
            printf("%lld\n",n-que(x));
        }
    }
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
