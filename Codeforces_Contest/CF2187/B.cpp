#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,ans,p,q;

inline void sol(int x,int y,int t){
	int v=y;
	for(int i=29;i>=0;i--)if(!(x&(1<<i))){
		if((1<<i)<=v)v-=(1<<i);
	}
	if(v<ans){
		ans=v;
		p=x,q=y-v;
		if(t)swap(p,q);
	}
	v=0;
	for(int i=30;i>=0;i--)if(!(x&(1<<i)))v+=(1<<i);
	for(int i=30;i>=0;i--)if(!(x&(1<<i))){
		if(v-(1<<i)>=y)v-=(1<<i);
	}
	if(v-y<ans){
		ans=v-y;
		p=x,q=v;
		if(t)swap(p,q);
	}
	return;
}

signed main(){
	cin>>T;
	while(T--){
		int x=0,y=0;
		cin>>x>>y;
		ans=(1<<30);
		sol(x,y,0);
		sol(y,x,1);
		printf("%d %d\n",p,q);
	}
    return 0;
}



