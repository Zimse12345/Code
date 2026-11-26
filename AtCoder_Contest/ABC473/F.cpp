#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,q,a[N],f[N],mn[N*4],ad[N*4];
char s[N];
map<int,int> pre;

#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)

inline void pushdown(int id){
	if(ad[id]!=0){
		mn[id]+=ad[id];
		if(Rid<N*4)ad[Lid]+=ad[id],ad[Rid]+=ad[id];
		ad[id]=0;
	}
	return;
}

inline void update(int id,int L,int R,int l,int r,int v){
	pushdown(id);
	if(r<L||R<l)return;
	if(l<=L&&r>=R)ad[id]+=v,pushdown(id);
	else{
		update(Lid,L,M,l,r,v);
		update(Rid,M+1,R,l,r,v);
		mn[id]=min(mn[Lid],mn[Rid]);
	}
	return;
}

inline int query(int id,int L,int R,int l,int r){
	pushdown(id);
	if(r<L||R<l)return inf;
	if(l<=L&&r>=R)return mn[id];
	return min(query(Lid,L,M,l,r),query(Rid,M+1,R,l,r));
} 

inline void solve() {
	scanf("%d",&n);
	scanf("%s",s+1);
	for(int i=1;i<=n;i++){
		if(s[i]=='A')update(1,0,n,i,n,1);
		else update(1,0,n,i,n,-1);
	}
	scanf("%d",&q);
	for(int i=1,ty=0;i<=q;i++){
		scanf("%d",&ty);
		if(ty==1){
			int x=0;
			char c=0;
			scanf("%d",&x);
			while(c!='A'&&c!='B')c=getchar();
			if(s[x]=='A'&&c=='B')update(1,0,n,x,n,-2);
			if(s[x]=='B'&&c=='A')update(1,0,n,x,n,2);
			s[x]=c;
		}
		else{
			int l=0,r=0;
			scanf("%d%d",&l,&r);
			if(query(1,0,n,l,r)<query(1,0,n,l-1,l-1))printf("No\n");
			else printf("Yes\n");
		}
	}
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
