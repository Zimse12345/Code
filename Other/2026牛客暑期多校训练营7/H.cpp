#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n;

signed main(){
	cin>>n;
	if(n&1){
		printf("%d %d %d\n",n*3-1,0,(n*3-1)/2);
		for(int l=n,r=n*2-1;l<r;l++,r--)printf("%d %d %d\n",r,r-l,l);
		for(int l=n*2,r=n*3-2;l<r;l++,r--)printf("%d %d %d\n",r,r-l,l);
	}
	else{
		printf("%d %d %d\n",n*3-1,(n*3)/2-1,(n*3)/2);
		printf("%d %d %d\n",(n*5)/2-1,0,1);
		for(int l=n,r=n*2-1;l+1<r;l++,r--)printf("%d %d %d\n",r,r-l,l);
		for(int l=n*2,r=n*3-2;l<r;l++,r--)printf("%d %d %d\n",r,r-l,l);
	}
    return 0;
}



