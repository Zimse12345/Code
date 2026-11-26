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
	int h,t;
	node(int h=0,int t=0):h(h),t(t){}
	bool operator < (const node& _)const{return t<_.t;}
}p[N];
int n,q;
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++){
    	cin>>p[i].h>>p[i].t;
	}
	for(int i=n-1;i>=1;i--){
		p[i].h=max(p[i+1].h,p[i].h);
	}
	cin>>q;
	while(q--){
		int t=0;
		cin>>t;
		int L=1,R=n,ans=0;
		while(L<=R){
			int mid=(L+R)/2;
			if(p[mid].t>t)ans=mid,R=mid-1;
			else L=mid+1;
		}
		printf("%lld\n",p[ans].h);
	}
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
