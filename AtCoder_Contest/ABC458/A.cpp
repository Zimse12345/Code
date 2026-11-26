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
char s[N];
int len;
inline void solve() {
    scanf("%s",s+1);
    cin>>n;
    len=strlen(s+1);
    for(int i=n+1;i<=len-n;i++)printf("%c",s[i]);
}
int main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
