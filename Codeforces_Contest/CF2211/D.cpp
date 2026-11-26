#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=1000000007;
int T,n,a[N],b[N],sum[N],fac[N],ifac[N],pos[N],t;

inline int fpow(long long x,int y=mod-2){int z=1;
while(y){if(y&1)z=x*z%mod;x=x*x%mod,y/=2;}return z;}

inline int C(int x,int y){
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}

signed main(){
    fac[0]=ifac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%mod;
		ifac[i]=fpow(fac[i]); 
	}
	
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }
        t=0;
        for(int i=n;i>=1;i--){
            sum[i]=b[i];
            for(int j=1;j<=t;j++){
                (sum[i]-=C(pos[j],i)*sum[pos[j]])%=mod;
            }
            (sum[i]+=mod)%=mod;
            if(sum[i])pos[++t]=i; 
        }
        for(int i=n-1;i>=1;i--)sum[i]|=sum[i+1];
        for(int i=1;i<=n;i++)printf("%lld ",sum[i]);
        printf("\n");
    }
    return 0;
}


