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
char s[N];
deque<int> A,B;

void add(int l,int r){
	if(a[l]==0)A.push_back(r-l+1);
	else B.push_back(r-l+1);
}

inline void solve() {
	cin>>n;
	a[0]=0,a[n+1]=1;
	A.clear(),B.clear();
	long long sum=0,cnt1=0,cnt0=1;
	for(int i=1,l=0,r=0,pre1=0;i<=n+1;i++){
		if(i<=n)cin>>a[i];
		if(a[i]==1)++pre1,++cnt1;
		else sum+=pre1,++cnt0;
		if(a[i]!=a[i-1]){
			add(l,r);
			l=r=i;
		}
		else ++r;
		if(i==n+1)add(l,r);
	}
	scanf("%s",s+1);
	printf("%lld ",sum); 
	for(int i=1;i<=n;i++){
		if(s[i]=='1'){
			sum-=cnt0-A.front();
			--B.front(),++B.back();
			if(!B.front()){
				B.pop_front();
				int x=A.front();
				A.pop_front();
				if(A.empty())A.push_front(x);
				else x+=A.front(),A.pop_front(),A.push_front(x);
			}
		}
		else{
			sum-=cnt1-B.back();
			--A.back(),++A.front();
			if(!A.back()){
				A.pop_back();
				int x=B.back();
				B.pop_back();
				if(B.empty())B.push_back(x);
				else x+=B.back(),B.pop_back(),B.push_back(x);
			}
		}
		printf("%lld ",sum);
	}
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
