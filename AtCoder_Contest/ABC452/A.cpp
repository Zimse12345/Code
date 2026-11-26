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
int n,m;
inline void solve() {
    cin>>n>>m;
    if((n==1&&m==7)||(n==3&&m==3)||(n==5&&m==5)||(n==7&&m==7)||(n==9&&m==9)){
        printf("Yes\n");
    }
    else{
        printf("No\n");
    }
}
int main() {
    int _ = 1; 
    while (_--) solve();
    return 0;
}
