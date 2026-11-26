#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,k,a[N],t[N];
inline void solve() {
    cin>>n>>k;
    for(int i=1;i<=n;i++)t[i]=0;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	++t[a[i]];
	}
	for(int i=n,j=n;i>=1;i--)if(t[i]){
		if(t[i]%2==0){
			printf("Yes\n");
			return;
		}
		j=min(j,i-1);
		while(j&&t[j]==0)--j;
		if(t[j]&&i-j<=k){
			printf("Yes\n");
			return;
		}
	}
	printf("No\n");
	return;
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
