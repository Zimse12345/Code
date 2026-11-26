#include <bits/stdc++.h>
//#define int long long 
using namespace std;
const int N=1.01e6,mod=998244353;
int T,n,m,s[N]; 
signed main(){
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>s[i];
		for(int tt=1,x;tt<=m;tt++){
			cin>>x;
			int ans=3;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					if(((x&s[i])&s[j])==0)ans=2;
					if(((x&s[i])|s[j])==0)ans=2;
					if(((x&s[i])^s[j])==0)ans=2;
					if(((x|s[i])&s[j])==0)ans=2;
					if(((x|s[i])|s[j])==0)ans=2;
					if(((x|s[i])^s[j])==0)ans=2;
					if(((x^s[i])&s[j])==0)ans=2;
					if(((x^s[i])|s[j])==0)ans=2;
					if(((x^s[i])^s[j])==0)ans=2;
				}
			}
			for(int i=1;i<=n;i++){
				if((x&s[i])==0)ans=1;
				if((x|s[i])==0)ans=1;
				if((x^s[i])==0)ans=1;
			}
			if(x==0)ans=0;
			printf("%d ",ans);
		}
		printf("\n");
	}
	return 0;
} 
