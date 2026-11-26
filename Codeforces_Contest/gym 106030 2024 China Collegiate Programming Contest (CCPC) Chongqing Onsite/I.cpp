#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,Mod=998244353;
int T,a[N]; 

inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=x*z%Mod;x=x*x%Mod,y/=2;}return z;}

signed main(){
	cin>>T;
	while(T--){
		for(int i=1;i<=9;i++)cin>>a[i];
		a[10]=0;
		int t=min(a[1],a[2]);
		a[3]+=t,a[2]-=t,a[1]-=t;
		t=a[1]/3;
		a[3]+=t,a[1]-=t*3;
		if(a[1]==2)a[1]=0,a[2]++;
		else if(a[1]==1){
			for(int i=2;i<=9;i++)if(a[i]){
				--a[i],++a[i+1];
				break;
			}
		}
		int ans=1;
		for(int i=2;i<=10;i++){
			ans=ans*fpow(i,a[i])%Mod; 
		}
		printf("%lld\n",ans);
	}
    return 0;
}



