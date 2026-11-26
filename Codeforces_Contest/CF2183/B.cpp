#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,k,a[N],t[N];
set<int> s;

void add(int x){
	if(!t[x])s.erase(x);
	++t[x];
	return;
}

void del(int x){
	--t[x];
	if(!t[x])s.insert(x);
	return;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>k;
		s.clear();
		for(int i=0;i<=n;i++)s.insert(i),t[i]=0;
		int ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			add(a[i]);
			ans=max(ans,*s.begin());
		}
		if(ans>=k)ans=k-1;
		printf("%d\n",ans);
	}
    return 0;
}



