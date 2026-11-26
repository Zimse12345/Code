#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353,Mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
inline int fpow(long long x,int y=Mod-2){int z=1;
while(y){if(y&1)z=x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int n,f[N],fac[N];
char s[N];
inline void solve() {
	cin>>n;
	fac[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
	scanf("%s",s+1);
	s[0]='o';
	f[0]=1;
	for(int i=1;i<=n;i++){
		int pre=i-1;
		while(s[pre]!='o')--pre;
		f[i]=f[pre]*fac[i-pre+1]%mod;
		if(i==1)f[i]=1;
		for(int j=pre+1;j<i;j++)(f[i]-=f[j]*fac[i-j+1])%=mod;
	}
	if(s[n]=='x'||s[1]=='x')f[n]=0;
	(f[n]+=mod)%=mod;
	printf("%lld\n",f[n]);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
