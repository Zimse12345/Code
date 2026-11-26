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
int n,a[N];
inline void solve() {
	cin>>n;
	int tag=1;
	for(int i=1,s=0;i<=n;i++){
		cin>>a[i];
		a[i]+=s;
		if(a[i]<i){
			tag=0;
		}
		s=a[i]-i;
	}
	if(tag)printf("YES\n");
	else printf("NO\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
