#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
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
string s;
inline void solve() {
    n=read();
    for(int i=1;i<=n;i++){
        cin>>s;
        int x=min(7,(s[0]-'a')/3+2);
        if(s[0]>='t') x++;
        if(s[0]>='w') x++;
        putchar('0'+x);
    } 
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
