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
int n;

inline int query(int x,int y){
    printf("? %d %d\n",x,y);
    fflush(stdout);
    int res=0;
    cin>>res;
    return res;
}

inline void solve() {
    cin>>n;
    for(int i=5;i<n*2;i+=2){
        if(query(i,i+1)){
            printf("! %d\n",i);
            fflush(stdout);
            return;
        }
    }
    int r1=query(1,2),r2=query(2,3),r3=query(1,3);
    int ans=0;
    if(r1)ans=1;
    else if(r2)ans=2;
    else if(r3)ans=3;
    else ans=4;
    printf("! %d\n",ans);
    fflush(stdout);
    return;
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
