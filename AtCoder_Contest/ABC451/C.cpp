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
multiset<int> S;
inline void solve() {
    cin>>n;
    while(n--){
        int ty,h;
        cin>>ty>>h;
        if(ty==1)S.insert(h);
        else while((!S.empty())&&*S.begin()<=h)S.erase(*S.begin());
        printf("%llu\n",S.size()); 
    }
}
int main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
