#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,m,b[N];
vector<int> a[N];
multiset<int> s;

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			a[i].resize(m+1);
			for(int j=1;j<=m;j++)cin>>a[i][j];
		}
		int ans=0;
		for(int j=1;j<=m;j++){
			for(int i=1;i<=n;i++){
				b[i]=a[i][j];
			}
			sort(b+1,b+n+1);
			for(int i=1;i<=n;i++){
				if(s.upper_bound(b[i])!=s.end()){
					++ans;
					s.erase(s.upper_bound(b[i]));
				}
				else{
					for(int ii=i;ii<=n;ii++){
						s.insert(b[ii]);
					}
					break;
				}
			}
		}
		if(ans>=n)printf("Yes\n");
		else printf("No\n");
		s.clear();
	}
    return 0;
}



