#include <bits/stdc++.h>
#define int long long
#define inv fpow
using namespace std;

const int N=1.01e6,mod=998244353;
int n,a[N],m,pre[N],pb[N],B[2]={43,47};
struct line{
	int l,r,h[2];
	bool operator < (const line& _)const{return l<_.l;}
}q[N];

struct node{
	int pos,val;
	node(int pos=0,int val=0):pos(pos),val(val){}
	bool operator < (const node& _)const{return val<_.val;}
}A[N];

inline int fpow(long long x,int y=mod-2){int z=1;while(y){if(y&1)z=
x*z%mod;x=x*x%mod,y/=2;}return z;}

struct fenwick{
    int tr[N];
    inline void ub(int &x){x+=(x&(-x));return;}
    inline void db(int &x){x-=(x&(-x));return;}
    inline void add(int x,int y){for(;x<N;ub(x))tr[x]+=y;return;}
    inline int sum(int x){int res=0;for(;x;db(x))res+=tr[x];return res%mod;}
    inline int qry(int l,int r){return (sum(r)-sum(l-1)+mod)%mod;}
    inline void clear(){for(int i=0;i<N;i++)tr[i]=0;return;}
}tr;

int stk[N],tp;
void getHs(int id){
	int b=B[id];
	pb[0]=1;
	for(int i=1;i<N;i++)pb[i]=pb[i-1]*b%mod;
	tp=0;
	for(int i=1;i<=n;i++){
		while(a[i]<a[stk[tp]])--tp;
		pre[i]=stk[tp];
		stk[++tp]=i;
		A[i]=node(i,pre[i]);
	}
	sort(q+1,q+m+1);
	sort(A+1,A+n+1);
	tr.clear();
	for(int i=m,j=n;i>=1;i--){
		while(A[j].val>=q[i].l){
			tr.add(A[j].pos,(A[j].val-A[j].pos)*pb[A[j].pos]%mod);
			--j;
		}
		q[i].h[id]=tr.qry(q[i].l,q[i].r)*inv(pb[q[i].l])%mod;
	}
	return;
}

set< pair<int,int> > S;

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>m;
	for(int i=1;i<=m;i++)cin>>q[i].l>>q[i].r;
	getHs(0);
	for(int i=1;i<n-i+1;i++)swap(a[i],a[n-i+1]);
	for(int i=1;i<=m;i++){
		swap(q[i].l,q[i].r);
		q[i].l=n-q[i].l+1,q[i].r=n-q[i].r+1;
	}
	getHs(1);
	for(int i=1;i<=m;i++)S.insert(make_pair(q[i].h[0],q[i].h[1]));
	printf("%llu\n",S.size());
    return 0;
}



