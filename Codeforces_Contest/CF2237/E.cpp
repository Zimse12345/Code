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
int n,a[N],b[N],p[N],vis[N],_b[N];
vector<int> c[N],d[N];
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++){
    	vis[i]=p[i]=0;
    	c[i].resize(0);
    	d[i].resize(0);
	}
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
    for(int i=1;i<=n;i++)if(b[i]!=-1){
    	int x=i,y=b[i];
    	while(b[a[x]]==-1)b[a[x]]=a[y],x=a[x],y=a[y];
	}
	for(int i=1;i<=n;i++)if(b[i]!=-1)p[b[i]]=1;
	for(int i=1;i<=n;i++)if(b[i]==-1&&vis[i]==0){
		int x=i,len=0;
		while(vis[x]==0)++len,vis[x]=1,x=a[x];
		c[len].push_back(x);
	}
	for(int i=1;i<=n;i++)vis[i]=0;
	for(int i=1;i<=n;i++)if(p[i]==0&&vis[i]==0){
		int x=i,len=0;
		while(vis[x]==0)++len,vis[x]=1,x=a[x];
		d[len].push_back(x);
	}
	for(int len=1;len<=n;len++){
		for(unsigned i=0;i<min(c[len].size(),d[len].size());i++){
			int x=c[len][i],y=d[len][i];
			while(b[a[x]]==-1)b[a[x]]=a[y],x=a[x],y=a[y];
		}
	}
	int ans=1;
	for(int i=1;i<=n;i++)if(a[b[i]]!=b[a[i]])ans=0;
	for(int i=1;i<=n;i++)_b[i]=b[i];
	sort(_b+1,_b+n+1);
	for(int i=1;i<=n;i++)if(_b[i]!=i)ans=0; 
	if(ans){
		printf("YES\n");
		for(int i=1;i<=n;i++)printf("%d ",b[i]);
		printf("\n");
		return;
	}
	else{
		printf("NO\n");
		return;
	}
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
