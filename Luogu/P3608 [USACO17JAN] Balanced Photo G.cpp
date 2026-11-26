#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int t[N];

int lowbit(int x){
	return x&(-x);
}

int pre(int x){
	int res=0;
	while(x>0){
		res+=t[x];
		x-=lowbit(x);
	}
	return res;
}

int sum(int l,int r){
	return pre(r)-pre(l-1);
}

void add(int x,int y){
	while(x<N){
		t[x]+=y;
		x+=lowbit(x);
	}
	return;
}

int n,h[N],L[N],R[N],V;
set<int> H;
map<int,int> mp;

signed main(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&h[i]);
		H.insert(h[i]);
	}
	for(auto x:H){
		mp[x]=++V;
	}
	for(int i=1;i<=n;i++)h[i]=mp[h[i]];
	
	for(int i=1;i<=n;i++){
		L[i]=sum(h[i]+1,V);
		add(h[i],1);
	}
	for(int i=0;i<N;i++)t[i]=0;
	for(int i=n;i>=1;i--){
		R[i]=sum(h[i]+1,V);
		add(h[i],1);
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		int mn=min(L[i],R[i]);
		int mx=max(L[i],R[i]);
		if(mx>mn*2)++ans;
	}
	printf("%d\n",ans);
    return 0;
}



