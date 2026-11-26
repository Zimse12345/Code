#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,inf=1.01e9;
int T,n,a[N],b[N]; 

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		int mx=0,mn=1e9;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
			mx=max(mx,a[i]);
			mn=min(mn,a[i]);
		}
		sort(b+1,b+n+1);
		int ans=inf;
		for(int i=1;i<=n;i++)if(a[i]!=b[i]){
			ans=min(ans,max(mx-a[i],a[i]-mn));
		}
		if(ans==inf)ans=-1;
		printf("%d\n",ans);
	}
    return 0;
}



