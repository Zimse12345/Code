#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,s,k,m;

signed main(){
	cin>>T;
	while(T--){
		cin>>s>>k>>m;
		m%=(k*2);
		if(m<k)printf("%d\n",max(0,s-m));
		else printf("%d\n",max(min(k,s)-(m-k),0));
	}
    return 0;
}



