#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,a[N],m,pre[N];
int ans[N];
struct node{
	int pos,id;
	node(int pos=0,int id=0):pos(pos),id(id){}
};
vector<node> qry[N];

#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)

struct nd{
	int len,c[2],sum,t[2],ts,nt;
}t[N*4],n0;

void build(int id,int L,int R){
	t[id].len=t[id].c[0]=R-L+1;
	if(L!=R){
		build(Lid,L,M);
		build(Rid,M+1,R);
	}
	return;
}

void pd(int id,int fid){
//	if(id==5||id==2)printf("          id=%lld   %lld %lld %lld %lld %lld\n",id,t[id].t[0],t[id].t[1],t[fid].t[0],t[fid].t[1],t[id].ts);
//	printf("               id=%lld    ++++++++ %lld %lld %lld %lld\n",id,t[id].nt,t[fid].nt,t[id].t[0],t[id].t[1]);
	t[id].t[t[id].ts]+=t[fid].nt-t[id].nt-t[id].t[0]-t[id].t[1];
	t[id].t[0]+=t[fid].t[0^t[id].ts];
	t[id].t[1]+=t[fid].t[1^t[id].ts];
	t[id].ts^=t[fid].ts;
//	if(id==5||id==2)printf("          id=%lld   %lld %lld %lld %lld %lld\n",id,t[id].t[0],t[id].t[1],t[fid].t[0],t[fid].t[1],t[id].ts);
	return;
}

void pushdown(int id,int nt){
//	printf("                          nt=%lld  [id=%lld t0=%lld t1=%lld ts=%lld]\n",nt,id,t[id].t[0],t[id].t[1],t[id].ts);
	if(t[id].t[0]>0||t[id].t[1]>0){
		if(Rid<N*4)pd(Lid,id),pd(Rid,id);
//		printf("upt : len=%lld %lld %lld %lld %lld\n",t[id].len,t[id].t[0],t[id].t[1],t[id].c[0],t[id].c[1]);
		t[id].sum+=t[id].c[0]*t[id].t[1]+t[id].c[1]*t[id].t[0];
		if(t[id].ts)swap(t[id].c[0],t[id].c[1]),t[id].ts=0;
		t[id].nt+=t[id].t[0]+t[id].t[1];
		t[id].t[0]=t[id].t[1]=0;
	}
	t[id].sum+=(nt-t[id].nt)*t[id].c[1];
	t[id].nt=nt;
	return;
}

nd merge(nd l,nd r,int nt){
	nd res;
	res.len=l.len+r.len;
	res.sum=l.sum+r.sum;
	res.c[0]=l.c[0]+r.c[0];
	res.c[1]=l.c[1]+r.c[1];
	res.t[0]=res.t[1]=res.ts=0;
	res.nt=nt;
	return res;
}

void update(int id,int L,int R,int l,int r,int nt){
	if(R<l||r<L){
		pushdown(id,nt);
		return;
	}
	pushdown(id,nt-1);
	if(l<=L&&r>=R)t[id].t[1]=1,t[id].ts=1,pushdown(id,nt);
	else{
		update(Lid,L,M,l,r,nt);
		update(Rid,M+1,R,l,r,nt);
		pushdown(Lid,nt),pushdown(Rid,nt);
		t[id]=merge(t[Lid],t[Rid],nt);
	}
	return;
}

nd query(int id,int L,int R,int l,int r,int nt){
//	if(l<=L&&r>=R)printf("id=%lld %lld %lld t[id].sum=%lld\n",id,L,R,t[id].sum);
	pushdown(id,nt);
//	if(l<=L&&r>=R)printf("%lld %lld t[id].sum=%lld\n",L,R,t[id].sum);
	if(R<l||r<L)return n0;
	if(l<=L&&r>=R)return t[id];
	return merge(query(Lid,L,M,l,r,nt),query(Rid,M+1,R,l,r,nt),nt);
}

signed main(){
	scanf("%lld",&n);
	for(int  i=1;i<=n;i++)scanf("%lld",&a[i]);
	scanf("%lld",&m);
	for(int i=1,l,r;i<=m;i++){
		scanf("%lld%lld",&l,&r);
		qry[r].push_back(node(l,i));
	}
	build(1,1,n);
	for(int i=1;i<=n;i++){
		update(1,1,n,pre[a[i]]+1,i,i);
		pre[a[i]]=i;
		for(unsigned j=0;j<qry[i].size();j++){
			ans[qry[i][j].id]=query(1,1,n,qry[i][j].pos,i,i).sum;
		}
	}
	for(int i=1;i<=m;i++)printf("%lld\n",ans[i]);
    return 0;
}



