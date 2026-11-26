#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=2.01e6,mod=998244353,B=250;
int n,q,a[N],f[N],g[N];

struct query{
	int l,r,id;
	query(int l=0,int r=0,int id=0):l(l),r(r),id(id){}
	bool operator < (const query& _)const{
		if(l/B==_.l/B)return r<_.r;
		return l<_.l;
	}
}Q[N];
int ans[N],cnt[N][2],sum;

void add(int id){
//	printf("id=%lld add(%lld %lld)\n",id,a[id],id&1ll);
	sum+=cnt[a[id]][id&1ll];
	++cnt[a[id]][id&1ll];
	return;
}

void del(int id){
//	printf("id=%lld del(%lld %lld)\n",id,a[id],id&1ll);
	--cnt[a[id]][id&1ll];
	sum-=cnt[a[id]][id&1ll];
	return;
}

signed main(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],--a[i],a[i]^=a[i-1];
	for(int i=1;i<=n+1;i++){
		f[i]=i*(i-1)/2;
	}
	for(int i=1;i<=q;i++){
		cin>>Q[i].l>>Q[i].r;
		Q[i].id=i,--Q[i].l;
		ans[i]=f[Q[i].r-Q[i].l+1];
	}
	sort(Q+1,Q+q+1);
	for(int i=1,l=0,r=-1;i<=q;i++){
		while(r<Q[i].r)add(++r);
		while(l>Q[i].l)add(--l);
		while(r>Q[i].r)del(r--);
		while(l<Q[i].l)del(l++);
		ans[Q[i].id]-=sum;
	}
	for(int i=1;i<=q;i++)printf("%lld\n",ans[i]);
    return 0;
}



