#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1.01e6,mod=998244353;
int T,n,a[N],b[N]; 
signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		int ans=0;
		for(int i=n;i>=1;i--){
			ans=max(ans*a[i],ans+b[i]);
			if(ans>mod*2)ans=ans%mod+mod*2;
		}
		printf("%lld\n",ans%mod);
	}
	return 0;
} 
