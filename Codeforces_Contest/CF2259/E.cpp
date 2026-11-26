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
int n,a[N],b[N],ans[N],tag;

bool ck(int p){
	if(p<1||p>n)return false;
	return ans[p];
}

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]>0){
			int L=i-a[i]+1,R=i+a[i]-1;
			if(L<1)L=1;
			if(R>n)R=n;
			++b[L],--b[R+1];
		}
	}
	for(int i=1;i<=n;i++){
		b[i]+=b[i-1];
		if(b[i]==0)ans[i]=1;
	}
	int tag=0;
	for(int i=1;i<=n;i++){
		if(a[i]!=-1)if((!ck(i-a[i]))&&(!ck(i+a[i])))tag=1;
	}
	if(tag)printf("-1\n");
	else{
		int cnt=0;
		for(int i=1;i<=n;i++)if(ans[i])++cnt;
		if(!cnt)printf("-1\n");
		else{
			for(int i=1;i<=n;i++)printf("%c",'0'+ans[i]);
			printf("\n");
		}
	}
	for(int i=1;i<=n+1;i++)ans[i]=b[i]=0;
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
