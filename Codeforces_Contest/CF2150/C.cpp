#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e6 + 10,Mod=998244353,inf=1e18;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n;
struct node{
	int v,a,b;
	node(int v=0,int a=0,int b=0):v(v),a(a),b(b){}
	bool operator < (const node& _)const{return a<_.a;}
}p[N];

#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)
struct nd{
	int mx,ad;
	nd(int mx=0,int ad=0):mx(mx),ad(ad){}
}t[N*4];

void build(int id,int L,int R){
	t[id]=nd(0,0);
	if(L!=R)build(Lid,L,M),build(Rid,M+1,R);
	return;
}

void pushdown(int id){
	if(t[id].ad==0)return;
	t[id].mx+=t[id].ad;
	if(Rid<N)t[Lid].ad+=t[id].ad,t[Rid].ad+=t[id].ad;
	t[id].ad=0;
	return;
}

void update(int id,int L,int R,int l,int r,int x){
	pushdown(id);
	if(r<L||R<l)return;
	if(l<=L&&r>=R)t[id].ad+=x,pushdown(id);
	else{
		update(Lid,L,M,l,r,x);
		update(Rid,M+1,R,l,r,x);
		t[id].mx=max(t[Lid].mx,t[Rid].mx);
	}
	return;
}

void update2(int id,int L,int R,int x,int y){
	pushdown(id);
	if(x<L||x>R)return;
	if(L==R)t[id].mx=y;
	else{
		update2(Lid,L,M,x,y);
		update2(Rid,M+1,R,x,y);
		t[id].mx=max(t[Lid].mx,t[Rid].mx);
	}
}

int query(int id,int L,int R,int l,int r){
	pushdown(id);
	if(r<L||R<l)return -inf;
	if(l<=L&&r>=R)return t[id].mx;
	return max(query(Lid,L,M,l,r),query(Rid,M+1,R,l,r));
}

inline void solve() {
	cin>>n;
	build(1,0,n);
	for(int i=1;i<=n;i++)cin>>p[i].v;
	for(int i=1,x;i<=n;i++){
		cin>>x;
		p[x].a=i;
	}
	for(int i=1,x;i<=n;i++){
		cin>>x;
		p[x].b=i;
	}
	sort(p+1,p+n+1);
	for(int i=1;i<=n;i++){
		update2(1,0,n,p[i].b,query(1,0,n,0,p[i].b));
		update(1,0,n,0,p[i].b-1,p[i].v);
	}
	printf("%lld\n",query(1,0,n,0,n));
}
signed main() {
    int _ = 1; cin >> _;
    while (_--) solve();
    return 0;
}
