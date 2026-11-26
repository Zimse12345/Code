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
int a[3];
char c[3],s[N];
int n;

inline void solve() {
    c[0]='R',c[1]='G',c[2]='B';
    cin>>a[0]>>a[1]>>a[2];
    if(a[1]>a[0])swap(a[0],a[1]),swap(c[0],c[1]);
    if(a[2]>a[1])swap(a[1],a[2]),swap(c[1],c[2]);
    if(a[1]>a[0])swap(a[0],a[1]),swap(c[0],c[1]);
    if(a[0]==2&&a[1]==2&&a[2]==2){
        printf("GBRBRG\n");
        return;
    }
    n=a[0]+a[1]+a[2];
    while((n+1)/2<a[0])--n,--a[0];
    for(int i=1;i<=n;i++)s[i]=0;
    for(int i=1;i<=n;i+=2){
        if(a[0])--a[0],s[i]=c[0];
    }
    for(int i=n-n%2;i>=1;i-=2){
        if(a[1])--a[1],s[i]=c[1];
    }
    for(int i=1;i<=n;i++){
        if(s[i]==0)s[i]=c[2],--a[2];
    }
    for(int i=1;i<=n;i++)printf("%c",s[i]);
    printf("\n");
    return;
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
