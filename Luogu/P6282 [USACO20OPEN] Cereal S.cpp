#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,m,f[N],s[N],vis[N],c,ans[N];

void dfs(int x){
	// f[x] -> s[x] -> 
	if(vis[f[x]]==0){
		vis[f[x]]=x;
		++c;
	}
	else if(vis[f[x]]>x){
		int y=vis[f[x]];
		vis[f[x]]=x;
		dfs(y);
	}
	else if(vis[s[x]]==0){
		vis[s[x]]=x;
		++c;
	}
	else if(vis[s[x]]>x){
		int y=vis[s[x]];
		vis[s[x]]=x;
		dfs(y);
	}
	return;
}

signed main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>f[i]>>s[i];
	}
	for(int i=n;i>=1;i--){
		dfs(i);
		ans[i]=c;
	}
	for(int i=1;i<=n;i++){
		printf("%d\n",ans[i]);
	}
    return 0;
}



