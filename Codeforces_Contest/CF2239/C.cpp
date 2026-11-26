#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
#define lowbit(x) (x&-x)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
struct Fenwick{
    int v[N];
    inline void ub(int &x){x+=(x&(-x));return;}
    inline void db(int &x){x-=(x&(-x));return;}
    inline void add(int x,int y){for(;x<N;ub(x))v[x]+=y;return;}
    inline int sum(int x){int res=0;for(;x;db(x))res+=v[x];return res;}
    inline int sum(int l,int r){return sum(r)-sum(l-1);}
    inline void clear(int n=N-1){for(int i=0;i<=n;i++)v[i]=0;return;}
}T;
int n,p[N],s[N],vis[N];
set<int> S;
inline void solve() {
    cin>>n;
    T.clear(n+1);
    S.clear();
    for(int i=1;i<=n;i++){
		S.insert(i);
		T.add(i,1);
	}
	S.insert(n+1);
    for(int i=1,x;i<=n;i++){
    	char c=0;
    	cin>>c>>x;
    	if(c=='p')p[i]=x,S.erase(p[i]);
    	else s[i]=x,p[i]=0;
	}
	
	for(int i=n;i>=1;){
		if(p[i])T.add(p[i],-1),--i;
		else{
			int j=i-1;
			while(j&&p[j])--j;
			int L=1,R=n,ans=0;
			while(L<=R){
				int mid=(L+R)/2,v=*S.lower_bound(mid);
//				printf("L=%lld R=%lld mid=%lld v=%lld\n",L,R,mid,v);
				if(v>n){
					R=mid-1;
					continue;
				}
				int sum=s[i];
				p[i]=v;
				for(int t=i;t>j;t--){
					T.add(p[t],-1);
					sum-=T.sum(p[t],n);
				}
				for(int t=i;t>j;t--)T.add(p[t],1);
				if(sum<s[j])L=mid+1;
				else if(sum>s[j])R=mid-1;
				else{
					ans=v;
					break;
				}
			}
//			printf("p[%lld]=%lld\n",i,ans);
			p[i]=ans,S.erase(ans);
			for(int t=i;t>j;t--)T.add(p[t],-1);
			i=j;
		}
	}
	for(int i=1;i<=n;i++)printf("%lld ",p[i]);
	printf("\n");
    return; 
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
