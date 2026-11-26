#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
const double inf=1e18;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,col[N];
double f[N][2];
char s[N];
vector<int> g[N];
vector<double> val[N];

inline double calc(int u,int a,int b){
	if(col[u])return 0;
	if(b==0)return inf;
	return double(a+b)/double(b);
}

void dfs(int u,int from){
	double sum=0;
    int cnt[2]={0,0};
    val[u].resize(0);
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		dfs(v,u);
		++cnt[col[v]];
		sum+=f[v][1];
		if(col[v]==0)val[u].push_back(f[v][0]-f[v][1]);
	}
	sort(val[u].begin(),val[u].end());
	double pre=0;
	double ans=sum+calc(u,cnt[0],cnt[1]);
	double ans0=sum+calc(u,cnt[0]+1,cnt[1]);
	double ans1=sum+calc(u,cnt[0],cnt[1]+1);
	for(int i=0;i<cnt[0];i++){
		pre+=val[u][i];
		ans=min(ans,sum+pre+calc(u,cnt[0]-(i+1),cnt[1]+(i+1)));
		ans0=min(ans0,sum+pre+calc(u,cnt[0]-(i+1)+1,cnt[1]+(i+1)));
		ans1=min(ans1,sum+pre+calc(u,cnt[0]-(i+1),cnt[1]+(i+1)+1));
	}
	if(u==1)f[u][0]=f[u][1]=ans;
	else f[u][0]=ans0,f[u][1]=ans1;
//	printf("u=%d %.1lf %.1lf\n",u,f[u][0],f[u][1]);
	return;
}
inline void solve() {
    cin>>n;
    scanf("%s",s+1);
    for(int i=1;i<=n;i++){
    	g[i].resize(0);
    	col[i]=s[i]-'0';
	}
    for(int i=1,u,v;i<n;i++){
    	cin>>u>>v;
    	g[u].push_back(v);
    	g[v].push_back(u);
	}
	dfs(1,0); 
	printf("%.7lf\n",f[1][0]);
}
int main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
