#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 2e5 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,ans0,ans1,ans2;
char s[N][10];
map<int,int> mp0,mp1,mp2;

inline int hs(int id,int x=0,int y=0){
	int res=0;
	for(int i=1;i<=m;i++){
		res=res*27+((i==x||i==y)?0:s[id][i]-'a'+1);
	}
	return res;
}

inline void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%s",s[i]+1);
		ans0+=(mp0[hs(i)]++);
		for(int x=1;x<=m;x++){
			ans1+=(mp1[hs(i,x)]++);
		}
		for(int x=1;x<=m;x++){
			for(int y=x+1;y<=m;y++){
				ans2+=(mp2[hs(i,x,y)]++);
			}
		}
	}
	printf("%lld\n",(m-1)*(m-2)/2*ans0-(m-2)*ans1+ans2);
	return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
