#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,a[N],V,ans[N][2];
set<int> s;
map<int,int> mp;

struct fenwick{
    int tr[N];
    inline void ub(int &x){x+=(x&(-x));return;}
    inline void db(int &x){x-=(x&(-x));return;}
    inline void add(int x,int y){for(;x<N;ub(x))tr[x]+=y;return;}
    inline int sum(int x){int res=0;for(;x;db(x))res+=tr[x];return res;}
    inline void clear(){for(int i=0;i<N;i++)tr[i]=0;return;}
}tr;

int lm[N],pr,rpos[N];

void sol(vector<int> p,int L,int R){
	if(L==R){
		for(unsigned i=0;i<p.size();i++)rpos[p[i]]=L;
		return;
	}
	int M=(L+R+1)/2;
	while(pr<M)++pr,tr.add(a[pr],1);
	while(pr>M)tr.add(a[pr],-1),--pr;
	vector<int> ld,rd;
	for(unsigned i=0;i<p.size();i++){
		if(tr.sum(a[p[i]]-1)<=lm[p[i]]*2)rd.push_back(p[i]);
		else ld.push_back(p[i]);
	}
	sol(rd,M,R),sol(ld,L,M-1);
	return;
}

struct node{
	int x,y;
	node(int x=0,int y=0):x(x),y(y){}
};
vector<node> upt[N];

void sol(int id){
	tr.clear();
	for(int i=1;i<=n;i++){
		lm[i]=tr.sum(a[i]-1);
		tr.add(a[i],1);
	}
	vector<int> p;
	for(int i=1;i<=n;i++)p.push_back(i);
	tr.clear();
	pr=0;
	sol(p,1,n);
	for(int i=1;i<=n;i++)upt[i].resize(0);
	for(int i=1;i<=n;i++){
		upt[i].push_back(node(a[i],1));
		upt[rpos[i]+1].push_back(node(a[i],-1));
	}
	tr.clear();
	for(int i=1;i<=n;i++){
		for(unsigned j=0;j<upt[i].size();j++)tr.add(upt[i][j].x,upt[i][j].y);
		ans[i][id]=ans[i-1][id]+tr.sum(V)-tr.sum(a[i]);
	}
	return;
}

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s.insert(a[i]);
	for(set<int>::iterator it=s.begin();it!=s.end();it++)mp[*it]=++V;
	for(int i=1;i<=n;i++)a[i]=mp[a[i]];
	printf("\n");
	sol(0);
	for(int i=1;i<=n;i++)a[i]=V-a[i]+1;
	sol(1);
	for(int i=1;i<=n;i++)printf("%lld\n",min(ans[i][0],ans[i][1]));
    return 0;
}



