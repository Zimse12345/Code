#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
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
    inline void add(int x,int y=1){for(;x<N;ub(x))v[x]+=y;return;}
    inline int sum(int x){int res=0;for(;x;db(x))res+=v[x];return res;}
    inline int sum(int l,int r){return sum(r)-sum(l-1);}
    inline void clear(){for(int i=0;i<N;i++)v[i]=0;return;}
}A,B;
int n,q,ta[N],tb[N];
inline void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++)A.add(i),ta[i]=i;
    for(int i=n+1,ty,x,ans=0;i<=n+q;i++){
    	cin>>ty>>x;
    	if(ty==1){
    		//tb[x] -> i
    		ans+=A.sum(max(1ll,tb[x]),i);
    		if(tb[x])B.add(tb[x],-1);
    		B.add(i,1);
			tb[x]=i;
		}
		else{
			ans-=B.sum(ta[x],i);
			A.add(ta[x],-1);
			A.add(i,1);
			ta[x]=i;
		}
		printf("%lld\n",ans);
		
	}
}
signed main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
