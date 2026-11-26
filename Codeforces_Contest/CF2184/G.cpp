#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,q,a[N];
int mn[N*4];
#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)

void build(int id,int L,int R){
	if(L==R)mn[id]=a[L];
	else{
		build(Lid,L,M),build(Rid,M+1,R);
		mn[id]=min(mn[Lid],mn[Rid]);
	}
	return;
}

void update(int id,int L,int R,int x,int y){
	if(L==R)mn[id]=a[L]=y;
	else{
		if(x<=M)update(Lid,L,M,x,y);
		if(x>M)update(Rid,M+1,R,x,y);
		mn[id]=min(mn[Lid],mn[Rid]);
	}
	return;
}

int query(int id,int L,int R,int l,int r){
	if(l<=L&&r>=R)return mn[id];
	if(r<L||R<l)return 1e9;
	return min(query(Lid,L,M,l,r),query(Rid,M+1,R,l,r));
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		build(1,1,n);
		while(q--){
			int typ=0,x=0,y=0;
			cin>>typ>>x>>y;
			if(typ==1){
				update(1,1,n,x,y);
			}
			else{
				int L=x,R=y,ans=0;
				while(L<=R){
					int v=query(1,1,n,x,M);
					if(v==M-x){
						ans=1;
						break;
					}
					if(v>M-x)L=M+1;
					else R=M-1;
				}
				printf("%d\n",ans);
			}
		}
	}
    return 0;
}



