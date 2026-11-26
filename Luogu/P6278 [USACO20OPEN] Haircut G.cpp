#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,a[N];
vector<int> pos[N]; 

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
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pos[a[i]].push_back(i);
		Tree.add(i,1);
	}
	long long ans=0;
	for(int j=0;j<n;j++){
		printf("%lld\n",ans);
		for(auto x:pos[j]){
			Tree.add(x,-1);
			ans+=Tree.sum(1,x);
		}
	}
    return 0;
}



