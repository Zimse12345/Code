#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,a[N]; 

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(a[1]==0&&a[n]==0)printf("Bob\n");
		else printf("Alice\n");
	}
    return 0;
}



