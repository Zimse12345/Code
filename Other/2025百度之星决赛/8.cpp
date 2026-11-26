#include <bits/stdc++.h>
using namespace std;
const int N=2.01e5,mod=1000000007,inf=1e9;
int n,x,a[N],rt,P[2],_a[N],m;
int p[N*4],tag[N*4];
struct node{
	int p,tag;
	node(int p=0,int tag=0):p(p),tag(tag){}
}t[N*4];
map<int,int> mp;

inline int fpow(int x,int k){
	int res=1;
	while(k){
		if(k&1ll)res=1ll*res*x%mod;
		x=1ll*x*x%mod,k/=2;
	}
	return res;
}

inline int inv(int x){
	return fpow(x,mod-2);
}

#define lid (id<<1)
#define rid (lid|1)
#define M ((L+R)/2)

void pushdown(int id){
	if(t[id].tag!=1){
		if(lid<N*4)t[lid].tag=1ll*t[lid].tag*t[id].tag%mod;
		if(rid<N*4)t[rid].tag=1ll*t[rid].tag*t[id].tag%mod;
		t[id].p=1ll*t[id].p*t[id].tag%mod;
		t[id].tag=1;
	}
	return;
}

void build(int id,int L,int R){
//	printf("%d %d %d\n",id,L,R);
	t[id].tag=1;
	if(L!=R)build(lid,L,M),build(rid,M+1,R);
	return;
}

void add(int id,int L,int R,int x,int y){
	pushdown(id);
	t[id].p+=y;
	if(t[id].p>=mod)t[id].p-=mod;
	if(L!=R){
		if(x<=M)add(lid,L,M,x,y);
		else add(rid,M+1,R,x,y);
	}
	return;
}

int upt(int id,int L,int R,int l,int r,int x){
	pushdown(id);
	int sum=0;
	if(r<L||R<l)return 0;
	else if(l<=L&&r>=R)sum=t[id].p,t[id].tag=x,pushdown(id);
	else{
		sum=upt(lid,L,M,l,r,x)+upt(rid,M+1,R,l,r,x);
		if(sum>=mod)sum-=mod;
		t[id].p=t[lid].p+t[rid].p;
		if(t[id].p>=mod)t[id].p-=mod;
	}
	return sum;
}

int qry(int id,int L,int R){
	pushdown(id);
	if(L==R){
//		printf("L=%d p=%d\n",L,t[id].p);
		return 1ll*_a[L]*t[id].p%mod;
	}
	int res=qry(lid,L,M)+qry(rid,M+1,R);
	if(res>=mod)res-=mod;
	return res;
}

signed main(){
	cin>>n>>x;
	P[0]=1ll*x*inv(100)%mod;
	P[1]=1ll*(100-x)*inv(100)%mod;
//	printf("P:  %d %d\n",P[0],P[1]);
	for(int i=1;i<=n;i++)cin>>a[i],_a[i]=a[i];
	rt=1;
	sort(_a+1,_a+n+1);
	for(int i=1;i<=n;i++)if(_a[i]!=_a[i-1])_a[++m]=_a[i],mp[_a[i]]=m;
	for(int i=1;i<=n;i++)a[i]=mp[a[i]];
	build(1,1,m);
	add(rt,1,m,a[1],1);
//	printf("%d\n",qry(rt,1,m));
	for(int i=2;i<=n;i++){
		int v=(1ll*upt(rt,1,m,1,a[i]-1,P[0])*P[1]+1ll*upt(rt,1,m,a[i]+1,m,P[1])*P[0])%mod;
		add(rt,1,m,a[i],v);
	}
	printf("%d\n",qry(rt,1,m));
	return 0;
}
