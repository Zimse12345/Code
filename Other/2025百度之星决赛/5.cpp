#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1.01e6;
int T,n,d,l;

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>d>>l;
		int mx=(l-n-1)*n+1;
		int mn=(l-n)/d*n;
		if((l-n)%d!=0){
			int R=n+((l-n)/d*d),L=R-n+1;
			int p=min(L+d,l);
			mn+=l-p+1;
		}
		printf("%lld %lld\n",mn,mx);
	}
	return 0;
}
