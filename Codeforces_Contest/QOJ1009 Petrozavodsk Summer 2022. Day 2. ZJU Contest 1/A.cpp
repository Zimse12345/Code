#include <bits/stdc++.h>
#define int long long
#define inv fpow
#define Mod mod
using namespace std;

const int N=1.01e6,mod=998244353;

inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}

inline int C(int x,int y){
	if(y>x)return 0;
	int res=1;
	for(int i=1;i<=y;i++)res=res*inv(i)%mod*(x-i+1)%mod;
	return res;
}

signed main(){
	int n,m,k;
	cin>>n>>m>>k;
	--n,--m;
	if(k==5){
		int ans=(C(n,4)
			+C(n,3)*C(m,1)%mod*26
			+C(n,2)*C(m,1)%mod*7
			+C(n,2)*C(m,2)%mod*64
			+C(n,1)*C(m,2)%mod*7
			+C(n,1)*C(m,3)%mod*26
			+C(m,4))%mod;
		printf("%lld\n",ans);
	}
	else if(k==4){
		int ans=(C(n,3)
		+C(n,2)*C(m,1)%mod*11
		+C(n,1)*C(m,1)%mod
		+C(n,1)*C(m,2)%mod*11
		+C(m,3))%mod;
		printf("%lld\n",ans);
	}
	else if(k==3){
		int ans=(C(n,2)
		+C(n,1)*C(m,1)%mod*4
		+C(m,2))%mod;
		printf("%lld\n",ans);
	}
	else if(k==2){
		int ans=(C(n,1)
		+C(m,1))%mod;
		printf("%lld\n",ans);
	}
	else{
		printf("1\n");
	}
    return 0;
}



