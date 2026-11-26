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
inline void solve() {
    cin>>n;
    scanf("%s",s+1);
    int p=1;
    while(s[p]=='(')++p;
    int c=0;
    for(int i=p;i<=n;i++)if(s[i]=='(')++c;
    if(c<=1)printf("-1\n");
    else printf("%d\n",n-2);
    return;
}
int main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
