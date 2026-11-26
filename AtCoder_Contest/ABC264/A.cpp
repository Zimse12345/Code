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
string s;
inline void solve() {
    cin>>s;
    int cnt=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='E')cnt++;
        else cnt--;
    }
    puts((cnt>0)?"East":"West");
    return; 
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
