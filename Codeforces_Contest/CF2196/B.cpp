#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long
using namespace std;
typedef long long LL;
const int N = 2e5 + 10,B=300;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,a[N],b[B+10][N];
inline void solve() {
	cin>>n;
	long long ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]>=B){
			for(int j=i-a[i];j>0;j-=a[i])if(a[j]==(i-j)/a[i])++ans;
		}
		else{
			ans+=b[a[i]][i];
		}
		for(int j=1;j<=B&&i+j*a[i]<=n;j++)b[j][i+j*a[i]]++;
	}
	printf("%lld\n",ans);
	for(int i=0;i<=B;i++){
		for(int j=0;j<=n;j++)b[i][j]=0;
	}
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
