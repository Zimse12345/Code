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
int n,k;
double x[N];
char s[N];

bool ck(double p){
	for(int i=1;i<=n;i++){
		if(s[i]=='o')x[i]=1.0-p;
		else x[i]=-p;
		x[i]+=x[i-1];
	}
	double mn=0;
	for(int r=1,l=1,c=0;r<=n;r++){
		if(s[r]=='o')++c;
		while(c>k||(c==k&&s[l]=='x')){
			if(s[l]=='o')--c;
			mn=min(mn,x[l]);
			++l;
		}
		if(c>=k&&x[r]-mn>=0)return true;
	}
	return false;
}

inline void solve() {
	cin>>n>>k;
	scanf("%s",s+1);
	double L=0,R=1,ans=0;
	while((R-L)>1e-8){
		double mid=(L+R)/2;
		if(ck(mid))ans=mid,L=mid;
		else R=mid;
	}
	printf("%.7lf\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
