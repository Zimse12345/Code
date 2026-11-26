#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,a[N],L[N],R[N];
set<int> S;
int V;
map<int,int> mp;

struct Fenwick{
	int t[N];
	inline int lowbit(int x){
		return x&(-x);
	}
	void add(int x,int y){
		for(;x<N;x+=lowbit(x)){
			t[x]+=y;
		}
		return;
	}
	int sum(int x){
		int res=0;
		for(;x;x-=lowbit(x)){
			res+=t[x];
		}
		return res;
	}
	int sum(int l,int r){
		return sum(r)-sum(l-1);
	}
	void clear(){
		for(int i=0;i<N;i++)t[i]=0;
		return;
	}
}Tree;

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		V=0,S.clear(),mp.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			S.insert(a[i]);
		}
		for(auto x:S)mp[x]=++V;
		for(int i=1;i<=n;i++)a[i]=mp[a[i]];
		for(int i=1;i<=n;i++){
			Tree.add(a[i],1);
			L[i]=Tree.sum(a[i]-1);
		}
		Tree.clear();
		for(int i=n;i>=1;i--){
			Tree.add(a[i],1);
			R[i]=Tree.sum(a[i]-1);
		}
		Tree.clear();
		long long ans=0;
		for(int i=1;i<=n;i++)ans+=min(L[i],R[i]);
		printf("%lld\n",ans);
	}
    return 0;
}



