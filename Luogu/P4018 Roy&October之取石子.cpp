#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int sg[N],prime[15]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47};
set<int> M;

signed main(){
	for(int i=0;i<50;i++){ 
		for(int j=0;j<15;j++){
			int x=prime[j],y=1;
			while(y<=i)M.insert(sg[i-y]),y*=x;
		}
		while(M.find(sg[i])!=M.end())++sg[i];
		M.clear();
//		if(sg[i]==0)printf("%d\n",i);
//		printf("sg[%d]=%d\n",i,sg[i]);
	}
	int T=0,n=0; 
	cin>>T;
	while(T--){
		cin>>n;
		if(n%6==0)printf("Roy wins!\n");
		else printf("October wins!\n");
	}
    return 0;
}

