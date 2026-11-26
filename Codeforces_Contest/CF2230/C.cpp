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
    int cnt1=0,sum=0;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	if(a[i]==1)++cnt1;
    	else sum+=a[i];
	}
	int s=0;
	for(int i=1;i<=n;i++)if(a[i]>1){
		if(cnt1+1<n)s+=a[i]/2-1;
		else s+=a[i]/2;
	}
	sum+=min(cnt1,s);
	if(sum<3)sum=0;
	printf("%lld\n",sum);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
