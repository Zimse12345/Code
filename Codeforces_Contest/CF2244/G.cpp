#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,a[N];
#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)
int mx[N*4],f[N];
void update(int id,int L,int R,int x,int y){
	if(L==R)mx[id]=y;
	else{
		if(x<=M)update(Lid,L,M,x,y);
		else update(Rid,M+1,R,x,y);
		mx[id]=max(mx[Lid],mx[Rid]);
	}
	return;
} 
int query(int id,int L,int R,int l,int r){
	if(r<L||R<l)return 0;
	if(l<=L&&r>=R)return mx[id];
	return max(query(Lid,L,M,l,r),query(Rid,M+1,R,l,r));
}
vector<int> p[N];
inline void solve() {
	cin>>n;
	for(int i=0;i<=n*4;i++)mx[i]=0;
	for(int i=0;i<=n;i++)p[i].resize(0);
	int ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		for(unsigned j=0;j<p[i].size();j++){
			update(1,1,n,p[i][j],f[p[i][j]]);
		}
		f[i]=query(1,1,n,1,i-a[i]-1)+a[i];
		if(i+a[i]+1<=n)p[i+a[i]+1].push_back(i);
		ans=max(ans,f[i]);
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
