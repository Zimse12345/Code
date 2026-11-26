#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=1.01e6,mod=998244353,B=43;
int n,a[N],HL[N],HR[N],powB[N],cnt[N],cc[N];
char s[N];

struct node{
	int x,y;
	node(int x=0,int y=0):x(x),y(y){}
	bool operator < (const node& _)const{
		if(y==_.y)return x<_.x;
		return y<_.y;
	}
}p[N];
int m;

inline int getHL(int l,int r){
	return ((HL[r]-HL[l-1]*powB[r-l+1]%mod)+mod)%mod;
}

inline int getHR(int l,int r){
	return ((HR[l]-HR[r+1]*powB[r-l+1]%mod)+mod)%mod;
}

int vis[N];
vector<int> Val[N];
bool Find(int x){
	if(!vis[x%N])return false;
	int y=x%N;
	for(unsigned i=0;i<Val[y].size();i++)if(Val[y][i]==x)return true;
	return false;
}
void Add(int x){
	vis[x%N]=1;
	Val[x%N].push_back(x);
}
void ck(int l,int r){
	int L=1,R=min(l,n-r+1),t=0;
	while(L<=R){
		int mid=(L+R)/2;
		int lv=getHL(l-mid+1,l),rv=getHR(r,r+mid-1);
		if(lv==rv)t=mid,L=mid+1;
		else R=mid-1;
	}
	if(!t)return;
	L=1,R=t;
	int mn=1;
	while(L<=R){
		int mid=(L+R)/2;
		int v=getHL(l-mid+1,r+mid-1);
		if(Find(v))mn=mid+1,L=mid+1;
		else R=mid-1;
	}
	while(mn<=t){
		int v=getHL(l-mn+1,r+mn-1);
		Add(v);
		++cnt[l-mn+1],--cnt[r+mn];
		++mn;
	}
	return;
}

signed main( ){
//	freopen("test.in","r",stdin);
	powB[0]=1;
	for(int i=1;i<N;i++)powB[i]=powB[i-1]*B%mod;
	scanf("%s",s+1);
	n=strlen(s+1);
	for(int i=1;i<=n;i++)a[i]=s[i]-'a';
	for(int i=1;i<=n;i++){
		HL[i]=(HL[i-1]*B+a[i])%mod;
	}
	for(int i=n;i>=1;i--){
		HR[i]=(HR[i+1]*B+a[i])%mod;
	}
	for(int i=1;i<=n;i++){
		ck(i,i);
		if(i<n)ck(i,i+1);
	}
	for(int i=1;i<=n;i++){
		cnt[i]=cnt[i-1]+cnt[i];
		cc[a[i]]+=cnt[i];
	}
	for(int i=0;i<26;i++)if(cc[i])p[++m]=node(i+'a',cc[i]);
	sort(p+1,p+m+1);
	printf("%lld\n",m);
	for(int i=1;i<=m;i++)printf("%c ",char(p[i].x));
	printf("\n");
    return 0;
}
