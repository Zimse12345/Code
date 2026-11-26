#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,k;

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>k;
		int l=n,r=n,ans=-1,t=0;
		while(l){
			if(l<=k&&k<=r){
				ans=t;
				break;
			}
			l/=2,r=(r+1)/2,++t;
		}
		printf("%d\n",ans);
	}
    return 0;
}



