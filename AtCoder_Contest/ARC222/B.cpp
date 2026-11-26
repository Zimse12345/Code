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
inline int sol(int A,int B,int C){
    if(C==0&&A==B)return A;
    int res=0;
	if(A>=C+(B>0?1:0))res=C;
	else res=max(0ll,A-1);
    res=max(res,min(A+B-1,C-1));
    if(A>=3&&B>=3&&C>=3){
    	res=max(res,min(min((A+B+C-3)/2,A+B-3),min(B+C-3,C+A-3)));
	}
    return res;
}
inline void solve() {
	int A,B,C;
    cin>>A>>B>>C;
    int ans=0;
    ans=max(ans,sol(A,B,C));
	ans=max(ans,sol(B,C,A));
    ans=max(ans,sol(C,A,B));
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
