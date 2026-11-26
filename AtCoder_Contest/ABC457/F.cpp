#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
inline int fpow(long long x,int y=mod-2){int z=1;while(y){if(y&1)z=
x*z%mod;x=x*x%mod,y/=2;}return z;}
struct Fenwick{
    int v[N];
    vector<int> p;
    inline void ub(int &x){x+=(x&(-x));return;}
    inline void db(int &x){x-=(x&(-x));return;}
    inline void add(int x,int y){for(;x<N;ub(x))v[x]+=y,p.push_back(x);return;}
    inline int sum(int x){int res=0;for(;x;db(x))res+=v[x];return res;}
    inline int sum(int l,int r){return sum(r)-sum(l-1);}
    inline void clear(){for(unsigned i=0;i<p.size();i++)v[p[i]]=0;p.resize(0);return;}
}T;

int n,d[N],mul,f[N],_f[N];
inline void solve() {
    cin>>n;
    for(int i=1;i<n;i++)cin>>d[i];
    d[n]=0;
    T.add(n,1);
//    f[n]=1;
    mul=1;
    for(int i=n-1;i>=1;i--){
    	//[i,i+d[i]]
    	int v=T.sum(i+d[i],i+d[i])%mod*mul%mod;
    	if(d[i]==d[i+1]){
    		(mul*=(n-i-1))%=mod;
    		T.add(i,v*fpow(mul)%mod);
    		T.add(i+d[i],v*fpow(mul)%mod);
		}
    	else{
    		T.clear(),mul=1;
    		T.add(i,v);
    		T.add(i+d[i],v);
		}
    	
    	/*
    	for(int j=1;j<=n;j++)_f[j]=f[j],f[j]=0;
    	f[i]=_f[i+d[i]];
    	f[i+d[i]]=_f[i+d[i]];
    	if(d[i]==d[i+1]){
    		for(int j=i+1;j<=n;j++)(f[j]+=_f[j]*(n-i-1))%=mod;
		}
		*/
	}
	int ans=0;
//	for(int i=1;i<=n;i++)(ans+=f[i])%=mod;
	ans=T.sum(n)%mod*mul%mod;
	(ans+=mod)%=mod;
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1; 
    while (_--) solve();
    return 0;
}
