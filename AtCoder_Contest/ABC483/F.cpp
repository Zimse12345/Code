#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 5e5 + 10,B=700;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,q,a[N],b[N],v[B+10][B+10],s[N+10];

inline void ad(int l,int r,int v){
	int rv=v+r-l;
	s[l]+=v,s[l+1]+=1-v,s[r+1]+=-1-rv,s[r+2]+=rv;
	return;
}

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		int m=b[i];
		if(m<=B){
			for(int x=0,y=a[i];x<m;x++,y++){
				if(y==m)y=0;
				v[m][x]+=y;
			}
		}
		else{
			int m=b[i];
			ad(0,m-a[i]-1,a[i]);
			for(int L=m-a[i];L<N;L+=m){
				ad(L,min(N-1,L+m-1),0);
			}
		}
	}
	for(int i=1;i<N;i++)s[i]+=s[i-1];
	for(int i=1;i<N;i++)s[i]+=s[i-1];
	cin>>q;
	for(int i=1,x;i<=q;i++){
		cin>>x;
		int res=0;
		for(int m=1;m<=B;m++)res+=v[m][x%m];
		printf("%lld\n",res+s[x]);
	}
	return;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
