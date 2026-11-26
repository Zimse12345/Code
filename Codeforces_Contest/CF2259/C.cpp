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
int n,a[N];

inline void solve() {
	cin>>n;
	int mx=0,L=0,R=0;
	for(int i=1,pre1=0,s=0;i<=n;i++){
		cin>>a[i];
		if(a[i]==1){
			if(pre1){
				int len=i-pre1+1;
				if(len>mx)mx=len,L=pre1,R=i;
			}
			else if(s){
				int len=i-s+1;
				if(len>mx)mx=len,L=s,R=i;
			}
			pre1=i;
			if(mx==0)mx=1,L=R=i;
		}
		if(a[i]==-1){
			if(pre1){
				int len=i-pre1+1;
				if(len>mx)mx=len,L=pre1,R=i;
			}
			else if(s){
				int len=i-s+1;
				if(len>mx)mx=len,L=s,R=i;
			}
			if(s==0)s=i;
			if(mx==0)mx=1,L=R=i;
		}
	}
	a[L]=a[R]=1;
	for(int i=1;i<=n;i++){
		if(a[i]==-1)a[i]=0;
		printf("%d ",a[i]);
	}
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
