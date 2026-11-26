#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,a[N],ans[N],d[N],l[N],r[N],stk[N],t;

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=0;i<n;i++){
			cin>>a[i];
			ans[i]=0;
			if(i){
				d[i]=a[i]-a[i-1];
				if(d[i]<0)d[i]=-d[i];
			}
		}
		t=0,stk[0]=0;
		for(int i=1;i<n;i++){
			while(t&&d[i]<d[stk[t]])--t;
			l[i]=stk[t]+1;
			stk[++t]=i;
		}
		t=0,stk[0]=n;
		for(int i=n-1;i>=1;i--){
			while(t&&d[i]<=d[stk[t]])--t;
			r[i]=stk[t]-1;
			stk[++t]=i;
			ans[d[i]]+=(r[i]-i+1)*(i-l[i]+1);
		}
		for(int i=n-2;i>=1;i--)ans[i]+=ans[i+1];
		for(int i=1;i<n;i++)printf("%lld ",ans[i]),ans[i]=0;
		printf("\n");
	}
    return 0;
}



