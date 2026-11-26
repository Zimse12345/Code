#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,inf=1.01e9;
int n,m[N];
vector<int> a[N];
set<int> A[N];

struct line{
	int l,r,id;
	line(int l=0,int r=0,int id=0):l(l),r(r),id(id){}
	bool operator < (const line& _)const{
		if(r==_.r)return l>_.l;
		return r<_.r;
	}
}s[N];
multiset<int> rp,lp;
set<int> val; 
map<int,int> mp;
vector<int> _l[N],_r[N];
int V;

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>m[i];
		a[i].resize(m[i]);
		for(int j=0;j<m[i];j++)cin>>a[i][j],A[i].insert(a[i][j]);
		A[i].insert(inf);
		sort(a[i].begin(),a[i].end());
		s[i]=line(a[i][0],a[i][m[i]-1],i);
		lp.insert(a[i][0]);
		rp.insert(a[i][m[i]-1]);
	}
	sort(s+1,s+n+1);
//	for(int i=1;i<=n;i++)val.insert(s[i].l),val.insert(s[i].r);
//	for(set<int>::iterator it=val.begin();it!=val.end();it++)mp[*it]=++V;
//	for(int i=1;i<=n;i++){
//		s[i].l=mp[s[i].l],s[i].r=mp[s[i].r];
//		_l[s[i].l].push_back(s[i].r);
//		_r[s[i].r].push_back(s[i].l);
//	}
	
	int ans=0;
	lp.insert(inf);
	rp.insert(inf);
	for(int i=1;i<=n;i++){
		ans+=2;
		if(s[i].l==s[i].r)--ans;
		if(s[i].l!=s[i].r){
			set<int>::iterator L=lp.lower_bound(s[i].r);
			set<int>::iterator R=rp.upper_bound(s[i].l);
			--L;
//			printf("(%d,%d %d %d %d)\n",s[i].l,s[i].r,*L,*R,*A[s[i].id].upper_bound(*L));
//			
			if(*L<*R&&*A[s[i].id].lower_bound(*L)<=*R){
				--ans;
				lp.insert(s[i].r);
				rp.insert(s[i].l);
			}
		}
	}
	printf("%d\n",ans);
    return 0;
}



