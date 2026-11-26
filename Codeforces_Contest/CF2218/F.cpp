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
int x,y;
inline void solve() {
    cin>>x>>y;
    if(x>y){
        printf("No\n");
        return;
    }
    if(x==0){
        if(y%2==1){
            printf("Yes\n");
            for(int i=2;i<=y;i++)printf("%d %d\n",1,i);
        }
        else{
            printf("No\n");
        }
        return;
    }
    if(y-x==1){
        printf("Yes\n");
        for(int i=2;i<=x+y;i+=2){
            printf("%d %d\n%d %d\n",1,i,i,i+1);
        }
        return;
    }
    printf("Yes\n"); 
    for(int i=1;i<x*2;i++)printf("%d %d\n",i,i+1);
    for(int i=x*2+1;i<x+y;i++)printf("%d %d\n",1,i);
    if(x!=y){
        if((y-x)%2==0)printf("%d %d\n",1,x+y);
        else printf("%d %d\n",x+y-1,x+y);
    }
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
