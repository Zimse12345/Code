#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,p[N],a[N],m,f[N],len;

inline void solve() {
	cin>>n;
	int ans=0;
	for(int i=1,x=0;i<=n;i++){
		cin>>p[i];
		if(p[i]>x)x=p[i],++ans;
		else a[++m]=p[i];
	}
	for(int i=1;i<=m;i++){
		int L=0,R=len,res=0;
		while(L<=R){
			int mid=(L+R)/2;
			if(f[mid]<a[i])res=mid,L=mid+1;
			else R=mid-1;
		}
		++res;
		if(res>len)f[++len]=a[i];
		else if(a[i]<f[res])f[res]=a[i];
	}
	printf("%d\n",ans+len);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
