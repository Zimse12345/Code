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
int n,a[N],s[N],mn,mx;
int ch[N*48][2],sum[N*48],Rt=1,cnt=1;

#define Lid ch[id][0]
#define Rid ch[id][1]
#define M (L+(R-L)/2)

void add(int& id,int L,int R,int x){
	if(!id)id=++cnt;
	++sum[id];
	if(L!=R){
		if(x<=M)add(Lid,L,M,x);
		else add(Rid,M+1,R,x);
	}
	return;
}

int query(int id,int L,int R,int l,int r){
	if((!id)||R<l||r<L)return 0;
	if(l<=L&&r>=R)return sum[id];
	return query(Lid,L,M,l,r)+query(Rid,M+1,R,l,r);
}

inline void solve() {
    cin>>n>>mn>>mx;
    add(Rt,-inf,inf,0);
    int ans=0;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	s[i]=s[i-1]+a[i];
    	ans+=query(1,-inf,inf,s[i]-mx,s[i]-mn);
    	add(Rt,-inf,inf,s[i]);
	}
	printf("%lld\n",ans);
    return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
