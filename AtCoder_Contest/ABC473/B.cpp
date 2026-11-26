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
int n,a[N],sum;
set<int> s;
inline void solve() {
	cin>>n; 
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(s.find(a[i])!=s.end())s.erase(a[i]),sum-=a[i];
		else s.insert(a[i]),sum+=a[i];
	}
	printf("%lld\n",sum);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
