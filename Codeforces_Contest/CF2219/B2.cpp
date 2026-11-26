#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m;
int query(int l,int r){
	printf("? %d ",r-l+1);
	for(int i=l;i<=r;i++)printf("%d ",i);
	printf("\n");
	fflush(stdout);
	int res=0;
	cin>>res;
	return res;
}
int ck(int l,int r){
	int res=query(l,r);
	int len=r-l+1;
	return (len-res)%2;
}
inline void solve() {
    cin>>n;
    m=2*n+1;
	int L=3,R=m-1,posr=m,posl=1,pos=0;
	while(L<=R){
		int mid=(L+R)/2;
		if(ck(1,mid))posr=mid,R=mid-1;
		else L=mid+1;
	}
	L=1,R=posr-2;
	while(L<=R){
		int mid=(L+R)/2;
		if(ck(mid,m))posl=mid,L=mid+1;
		else R=mid-1;
	}
	L=posl+1,R=posr-1;
	while(L<=R){
		int mid=(L+R)/2;
		printf("? %d ",mid-posl+2);
		for(int i=posl;i<=mid;i++)printf("%d ",i);
		printf("%d\n",posr);
		fflush(stdout);
		int res=0;
		cin>>res;
		if((mid-posl+2-res)%2==1)pos=mid,R=mid-1;
		else L=mid+1;
	}
	printf("! %d %d %d\n",posl,pos,posr);
	fflush(stdout);
}
int main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
