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
struct node{
	int l,r;
	node(int l=0,int r=0):l(l),r(r){}
	bool operator < (const node& _)const{return r<_.r;}
}p[N];
int n,k;
bool ck(int x){
	int cnt=0;
	for(int i=1,pre=-1e9;i<=n;i++)if(p[i].l-pre>=x){
		++cnt,pre=p[i].r;
	}
	return cnt>=k;
}
inline void solve() {
    cin>>n>>k;
    for(int i=1;i<=n;i++)cin>>p[i].l>>p[i].r;
    sort(p+1,p+n+1);
    int ans=-1,L=1,R=1e9;
    while(L<=R){
    	int mid=(L+R)/2;
    	if(ck(mid))ans=mid,L=mid+1;
    	else R=mid-1;
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
