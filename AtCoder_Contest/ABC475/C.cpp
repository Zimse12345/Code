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
int n,s,L,A[N];
inline void solve() {
	cin>>n>>s>>L;
	for(int i=2;i<=n;i++){
		cin>>A[i];
		A[i]+=A[i-1];
	}
	int ans=0;
	for(int l=1;l<=s;l++){
		for(int r=s;r<=n;r++){
			if(A[r]-A[l]+min(A[r]-A[s],A[s]-A[l])<=L){
				ans=max(ans,r-l+1);
			}
		}
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
