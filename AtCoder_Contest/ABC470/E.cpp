#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 205;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,L;
double f[N][N][N],a[N],sum,ans;
inline void solve() {
	cin>>n>>L;
	for(int i=1;i<=n;i++)cin>>a[i],sum+=a[i];
	f[0][0][0]=1;
	for(int i=0;i<=n;i++){
		for(int j=0;i+j<=n;j++){
			for(int t=0;t<=L;t++)if(f[i][j][t]>0){
				if(t==L||i==n){
					ans+=f[i][j][t]*sum*double(i)/double(n);
					continue;
				}
				double p1=double(j)/double(j+(n-i-j)*2);
				double p2=(1.0-p1)*double(1)/double(j+(n-i-j)*2-1);
				double p3=(1.0-p1)*double(j)/double(j+(n-i-j)*2-1);
				double p4=1.0-p1-p2-p3;
				f[i+1][j-1][t]+=p1*f[i][j][t];
				f[i+1][j][t]+=p2*f[i][j][t];
				if(t+1<L)f[i+1][j][t+1]+=p3*f[i][j][t];
				else f[i][j+1][t+1]+=p3*f[i][j][t];
				f[i][j+2][t+1]+=p4*f[i][j][t];
			}
		}
	}
	printf("%.9lf\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
