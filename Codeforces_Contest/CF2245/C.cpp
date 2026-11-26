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
int n,k,ans[N];
inline void solve() {
	cin>>n>>k;
	int m=1;
	while(m*2<=n)m*=2;
	if(k>=m*2||(n==m&&k<m)){
		printf("NO\n");
		return;
	}
	int t=0;
	k^=n;
	if(k<n){
		if(k==0){
			for(int i=1;i<n;i++)ans[++t]=i;
			ans[++t]=0;
		}
		else{
			for(int i=1;i<n;i++)if(i!=k)ans[++t]=i;
			ans[++t]=0;
			ans[++t]=k;
		}
	}
	else{
		k^=m;
		for(int i=1;i<n;i++){
			if(i!=k&&i!=m)ans[++t]=i;
		}
		ans[++t]=0;
		ans[++t]=k;
		ans[++t]=m;
	}
	
	printf("YES\n");
	for(int i=1;i<=n;i++){
		printf("%lld ",ans[i]);
	}
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
