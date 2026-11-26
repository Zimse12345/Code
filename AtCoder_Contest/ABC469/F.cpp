#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,a[N],cnt[N],fa[N];
long long ans;

int F(int x){
	if(fa[x]!=x)fa[x]=F(fa[x]);
	return fa[x];
}

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(cnt[a[i]])ans+=a[i];
		++cnt[a[i]];
	}
	for(int i=1;i<N;i++)fa[i]=i;
	for(int d=1e6;d>=1;d--){
	    int x=0;
	    for(int i=d;i<N;i+=d){
	        int v=F(i);
	        if(!cnt[v])continue;
	        if(!x)x=i;
	        else{
	            int u=F(x);
	            v=F(i);
	            if(u!=v){
	                ans+=d;
	                fa[v]=u;
	                cnt[u]+=cnt[v];
	            }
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
