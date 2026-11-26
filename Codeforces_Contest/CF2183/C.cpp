#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,m,k;

bool ck(int x){
	int l=k,r=k,t=0;
	while(r-l+1<x){
		if(r!=n&&(l==1||t))++r;
		else --l;
		t^=1;
	}
	int a=k-l,b=r-k;
	if(a<b)swap(a,b);
	int nd=max(0,b*2-1),v=max(1,b);
	nd+=a+(a-v);
	return m>=nd;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>m>>k;
		int l=1,r=n,ans=0;
		while(l<=r){
			int mid=(l+r)/2;
			if(ck(mid))ans=mid,l=mid+1;
			else r=mid-1;
		}
		printf("%d\n",ans);
	}
    return 0;
}



