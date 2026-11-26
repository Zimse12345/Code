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

int query(int l,int r){
	printf("? %d %d\n",l,r);
	fflush(stdout);
	int x;
	cin>>x;
	return x;
}

int n,p[N],s[N],m;
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++)p[i]=i;
    int pos1=0;
    for(int i=n-1;i>=1;i--)if(query(i+1,i)){
    	pos1=i+1;
    	break;
	}
    if(!pos1){
    	printf("! -1\n");
    	fflush(stdout);
    	return;
	}
	int pos2=0;
	for(int i=pos1-1;i>=1;i--)if(query(i,i+1)){
		pos2=i;
		break;
	}
	if(!pos2){
    	printf("! -1\n");
    	fflush(stdout);
    	return;
	}
	m=0;
	s[++m]=pos1;
	int l=pos1-1,r=pos1+1;
	while(l>pos2||r<=n){
		if(l==pos2)s[++m]=r,++r;
		else if(r>n)s[++m]=l,--l;
		else if(query(l,r))s[++m]=l,--l;
		else s[++m]=r,++r;
	}
	int t=s[m];
	for(int i=m-1;i>=1;i--)if(query(pos2,s[i]))t=s[i];
	for(int i=pos2+1,j=0;i<=n;i++)p[i]=s[++j];
	for(int i=pos2+1;i<=n;i++)if(p[i]==t){
		swap(p[i],p[pos2]);
		break;
	}
	printf("! ");
	for(int i=1;i<=n;i++)printf("%d ",p[i]);
	printf("\n");
	fflush(stdout);
    return;
}
int main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
