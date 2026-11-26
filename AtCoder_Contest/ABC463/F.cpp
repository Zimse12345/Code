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
inline int fpow(long long x,int y=mod-2){int z=1;
while(y){if(y&1)z=x*z%mod;x=x*x%mod,y/=2;}return z;}
#define inv fpow
int n,a[N],b[N],mx,mx1,mx2,se1,se2,sm,ans[6],ifac[N],fac[N];
inline int sol(int x,int y){
	if(x==mx&&y==mx)return ans[0];
	if(x==mx&&y==mx-1)return ans[1];
	if(x==mx&&y<mx-1)return ans[2];
	if(x==mx-1&&y==mx)return ans[3];
	if(x==mx-1&&y==mx-1)return ans[4];
	if(x==mx-1&&y<mx-1)return ans[5];
	return 0;
}
inline int C(int x,int y){
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
inline void solve() {
	fac[0]=ifac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%mod;
		ifac[i]=inv(fac[i]);
	}
    cin>>n;
    for(int i=1;i<=n;i++){
    	cin>>a[i]>>b[i]; 
    	mx=max(mx,max(a[i],b[i]));
	}
	for(int i=1;i<=n;i++){
		if(a[i]==mx&&b[i]==mx)++mx2;
		else if(a[i]+b[i]==2*mx-1)++sm;
		else if(a[i]==mx||b[i]==mx)++mx1;
		else if(a[i]==mx-1&&b[i]==mx-1)++se2;
		else if(a[i]==mx-1||b[i]==mx-1)++se1;
	}
	if(mx2){
		--mx2;
		for(int i=0;i<=mx1+sm;i++){
			ans[0]+=C(mx1+sm,i)*inv(fpow(2,mx1+sm))%mod*inv(2)%mod*inv(mx2+i+1)%mod;
		}
		ans[0]%=mod;
		++mx2;
	}
	if(sm){
		--sm;
		for(int i=0;i<=mx1+sm;i++){
			ans[1]+=C(mx1+sm,i)*inv(fpow(2,mx1+sm))%mod*inv(2)%mod*inv(mx2+i+1)%mod;
		}
		if(!mx2)for(int i=0;i<=se1;i++){
			ans[1]+=C(se1,i)*inv(fpow(2,se1+mx1+sm))%mod*inv(2)%mod*inv(mx1+i+se2+sm*2+2)%mod;
			ans[3]+=C(se1,i)*inv(fpow(2,se1+mx1+sm))%mod*inv(2)%mod*inv(mx1+i+se2+sm*2+2)%mod;
		}
		ans[1]%=mod;
		ans[3]%=mod;
		++sm;
	}
	if(mx1){
		--mx1;
		for(int i=0;i<=mx1+sm;i++){
			ans[2]+=C(mx1+sm,i)*inv(fpow(2,mx1+sm))%mod*inv(2)%mod*inv(mx2+i+1)%mod;
		}
		if(!mx2)for(int i=0;i<=se1;i++){
			ans[2]+=C(se1,i)*inv(fpow(2,se1+mx1+sm))%mod*inv(2)%mod*inv(mx1+i+se2+sm*2+1)%mod;
		}
		ans[2]%=mod;
		++mx1;
	}
	if(se2){
		--se2;
		if(!mx2)for(int i=0;i<=se1;i++){
			ans[4]+=C(se1,i)*inv(fpow(2,se1+mx1+sm))%mod*inv(2)%mod*inv(mx1+i+se2+sm*2+1)%mod;
		}
		ans[4]%=mod;
		++se2;
	}
	if(se1){
		--se1;
		if(!mx2)for(int i=0;i<=se1;i++){
			ans[5]+=C(se1,i)*inv(fpow(2,se1+mx1+sm))%mod*inv(2)%mod*inv(mx1+i+se2+sm*2+1)%mod;
		}
		ans[5]%=mod;
		++se1;
	}
	for(int i=1;i<=n;i++){
		printf("%lld %lld ",sol(a[i],b[i]),sol(b[i],a[i]));
	}
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
