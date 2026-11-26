#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n; 

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		int ans=0;
		if(n==2)ans=2;
		else if(n==3)ans=3;
		else if(n%2==1)ans=1;
		printf("%d\n",ans);
	}
    return 0;
}



