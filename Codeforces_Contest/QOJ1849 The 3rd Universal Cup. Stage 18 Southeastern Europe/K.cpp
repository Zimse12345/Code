#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,q,t[N*4],mul[N*4],ad[N*4],len[N*4];
char s[N];

#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)

void build(int id,int L,int R){
	t[id]=R-L+1,mul[id]=1;
	len[id]=R-L+1;
	if(L!=R){
		build(Lid,L,M);
		build(Rid,M+1,R);
	}
	return;
}

void pushdown(int id){
	if(mul[id]!=1||ad[id]!=0){
		mul[Lid]*=mul[id];
		mul[Rid]*=mul[id];
		ad[Lid]=ad[Lid]*mul[id]+ad[id];
		ad[Rid]=ad[Rid]*mul[id]+ad[id];
		t[id]=t[id]*mul[id]+ad[id]*len[id];
		mul[id]=1,ad[id]=0;
	}
	return;
}

void update1(int id,int L,int R,int l,int r){
	pushdown(id);
	if(r<L||R<l)return;
	if(l<=L&&r>=R)mul[id]=2,pushdown(id);
	else{
		update1(Lid,L,M,l,r);
		update1(Rid,M+1,R,l,r);
		t[id]=t[Lid]+t[Rid];
	}
	return;
}

void update2(int id,int L,int R,int l,int r,int x){
	pushdown(id);
	if(r<L||R<l)return;
	if(l<=L&&r>=R)ad[id]=x,pushdown(id);
	else{
		update2(Lid,L,M,l,r,x);
		update2(Rid,M+1,R,l,r,x);
		t[id]=t[Lid]+t[Rid];
	}
	return;
}

int query(int id,int L,int R,int l,int r){
	pushdown(id);
	if(r<L||R<l)return 0;
	if(l<=L&&r>=R)return t[id];
	return query(Lid,L,M,l,r)+query(Rid,M+1,R,l,r);
}

int getpos(int x){
	int L=1,R=n,res=0;
	while(L<=R){
		if(query(1,1,n,1,M)>=x)res=M,R=M-1;
		else L=M+1;
	}
	return res;
}

signed main(){
	cin>>n>>q;
	scanf("%s",s+1);
	s[0]='#';
	build(1,1,n);
	while(q--){
		int ty=0,x=0,y=0;
		cin>>ty>>x;
		if(ty==1){
			cin>>y;
			int p1=getpos(x),p2=getpos(y);
			if(p1==p2)update2(1,1,n,p1,p2,y-x+1);
			else{
				int a1=query(1,1,n,1,p1)-x+1;
				int a2=y-query(1,1,n,1,p2-1);
				update2(1,1,n,p1,p1,a1);
				update2(1,1,n,p2,p2,a2);
				if(p1+1<p2)update1(1,1,n,p1+1,p2-1);
			} 
		}
		else{
			printf("%c\n",s[getpos(x)]);
		}
	}
    return 0;
}



