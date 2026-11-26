#include<bits/stdc++.h> 

using namespace std;
const int N=1.01e6;
int T,n,x;
set<int> ans;

int main( ){
	cin>>T;
	while(T--){
		cin>>n>>x;
		ans.clear();
		for(int i=x;i<=n;i++)ans.insert(i);
		for(int l=x/2,r=x-x/2;l>=1||r<=n;l--,r++){
			if(l>=1)ans.insert(l);
			else ans.insert(r);
		}
		printf("%llu\n",ans.size());
		for(auto v:ans)printf("%d ",v);
		printf("\n");
	}
    return 0;
}
