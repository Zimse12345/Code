#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 2e5 + 10,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,fa[N],fac[N],ifac[N],tag;
char s[N];
inline int fpow(long long x,int y=mod-2){int z=1;
while(y){if(y&1)z=x*z%mod;x=x*x%mod,y/=2;}return z;}
inline int C(int x,int y){
    return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
int F(int x){
	if(fa[x]!=x)fa[x]=F(fa[x]);
	return fa[x];
}
map<char,int> mp[N];
int cnt[N];
inline void solve() {
	cin>>n>>m;
	scanf("%s",s+1);
	for(int i=1;i<=n;i++)fa[i]=i;
	for(int i=1,u,v;i<=m;i++){
		cin>>u>>v;
		u=F(u),v=F(v);
		if(u!=v)fa[v]=u;
	}
	for(int i=1;i<=n;i++){
		if(mp[F(i)][s[i]]>0)tag=1;
		mp[F(i)][s[i]]++;
		cnt[F(i)]++;
	}
	int ans=1;
	for(int i=1;i<=n;i++)if(cnt[i]){
		for(map<char,int>::iterator it=mp[i].begin();it!=mp[i].end();it++)
			(ans*=C(cnt[i],it->second))%=mod,cnt[i]-=(it->second); 
	}
	if(!tag)(ans*=fpow(2))%=mod;
	printf("%lld\n",ans);
}
signed main() {
	fac[0]=ifac[0]=1;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    ifac[N-1]=fpow(fac[N-1]);
    for(int i=N-2;i>=1;i--)ifac[i]=ifac[i+1]*(i+1)%mod;
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
