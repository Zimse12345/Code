#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353,inf=1e18;

int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,p[N],a[N],A[N],ans;
int stk[N],top,lm[N];
int cnt[N],mn[N*4],pos[N*4];

#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)
void update(int id,int L,int R,int x,int y){
	if(L==R)mn[id]=y,pos[id]=x;
	else{
		if(x<=M)update(Lid,L,M,x,y);
		else update(Rid,M+1,R,x,y);
		mn[id]=min(mn[Lid],mn[Rid]);
		if(mn[id]==mn[Lid])pos[id]=pos[Lid];
		else pos[id]=pos[Rid];
	}
	return;
}

pair<int,int> query(int id,int L,int R,int l,int r){
	if(r<L||R<l)return make_pair(inf,0);
	if(l<=L&&r>=R)return make_pair(mn[id],pos[id]);
	pair<int,int> lv=query(Lid,L,M,l,r),rv=query(Rid,M+1,R,l,r);
	if(lv.first<=rv.first)return lv;
	return rv;
}

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++)cin>>p[i];
	for(int i=1;i<=n;i++){
		while(top&&p[i]>p[stk[top]])--top;
		lm[i]=max(stk[top],1ll);
		stk[++top]=i;
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++){
		A[i]=a[p[i]];
		cnt[i]=1;
		update(1,1,n,i,A[i]);
	}
	for(int i=2;i<=n;i++){
		pair<int,int> s=query(1,1,n,lm[i],i-1);
		ans+=s.first;
		int fa=s.second;
		++cnt[fa];
		update(1,1,n,fa,A[fa]*(cnt[fa]*2-1));
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
