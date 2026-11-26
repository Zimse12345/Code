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
int n;
char str[N];
long long ans;
bool query(int l,int r){
	printf("? %d %d\n",l,r);
	fflush(stdout);
	scanf("%s",str+1);
	if(str[1]=='Y')return true;
	return false;
}
inline void solve() {
	cin>>n;
	for(int i=2,l=1;i<=n;i++){
		while(l<i&&(!query(l,i)))++l;
		ans+=i-l;
	}
	printf("! %lld\n",ans);
	fflush(stdout);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
