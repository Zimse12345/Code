#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 3e5 + 10,inf=1e18;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,q,a[N];
struct node{
	int x,y;
	node(int x=0,int y=0):x(x),y(y){}
}t[N*8];

#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)

node merge(node A,node B){
	if(B.x){
		if(!A.x)A.x=B.x;
		else if(A.x!=B.x)A.y=B.x;
	}
	if(B.y){
		if(!A.x)A.x=B.y;
		else if(A.x!=B.y)A.y=B.y;
	}
	return A;
}

void build(int id,int L,int R){
	if(L==R){
		if(a[L]!=-1)t[id]=node(a[L],0);
		else t[id]=node(0,0);
	}
	else{
		build(Lid,L,M),build(Rid,M+1,R);
		t[id]=merge(t[Lid],t[Rid]);
	}
	return;
}

void update(int id,int L,int R,int x){
	if(L==R){
		if(a[L]!=-1)t[id]=node(a[L],0);
		else t[id]=node(0,0);
	}
	else{
		if(x<=M)update(Lid,L,M,x);
		else update(Rid,M+1,R,x);
		t[id]=merge(t[Lid],t[Rid]);
	}
	return;
}

node query(int id,int L,int R,int l,int r){
	if(r<L||R<l)return node(0,0);
	if(l<=L&&r>=R)return t[id];
	return merge(query(Lid,L,M,l,r),query(Rid,M+1,R,l,r));
}

inline void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    build(1,1,n);
    for(int i=1,ty,x,y;i<=q;i++){
    	cin>>ty>>x>>y;
    	if(ty==1){
    		a[x]=y;
    		update(1,1,n,x);
		}
		else{
			if(query(1,1,n,x,y).y==0)printf("Yes\n");
			else printf("No\n");
		}
	}
    return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
