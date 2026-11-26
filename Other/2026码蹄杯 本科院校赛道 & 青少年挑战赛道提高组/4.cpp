#include<bits/stdc++.h> 
#define int long long
using namespace std;
const int N=1.01e6;
int T,n;

signed main( ){
	cin>>T;
	while(T--){
		cin>>n;
		int ans=0;
		if(n%2==1)ans=n*(n-1)/2;
		else ans=n*((n-1)/2);
		if(n%3==0)ans-=n-n/3;
		printf("%lld\n",ans);
	} 
    return 0;
}
