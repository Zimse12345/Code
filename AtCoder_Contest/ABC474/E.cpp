#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e18;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,sum[N],mn[N];
struct node{
	int a,b;
	node(int a=0,int b=0):a(a),b(b){}
	bool operator < (const node& _)const{
		return a-b>_.a-_.b;
	}
}p[N];

inline void solve() {
	cin>>n;
	for(int i=1,a,b;i<=n;i++){
		cin>>a>>b;
		p[i]=node(a,b);
	}
	sort(p+1,p+n+1);
	sum[n+1]=0,mn[n+1]=inf;
	for(int i=n;i>=1;i--){
		sum[i]=sum[i+1]+p[i].a;
		mn[i]=min(mn[i+1],p[i].a); 
	}
	int ans=inf;
	for(int i=0,s=0;i<n;i++){
		s+=p[i].b;
		ans=min(ans,s+sum[i+1]+mn[i+1]*max(0ll,i-(n-i)));
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
