#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,ans; 

signed main(){
	cin>>n;
	for(int b=1;(b-1)*(b+1)+1<=n;b++){
		int t=(n/(b+1)+1)/b;
		int v=(t*b-1)*(b+1);
		int tag=0;
		ans+=min(b,n-v);
		if(n-v<=b)tag=1;
		if(t>0)ans+=(t-1)*b;
		if(t<=1&&tag==1)break;
	}
	printf("%lld\n",ans);
    return 0;
}

