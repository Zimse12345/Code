#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,a[N];
map<int,int> cnt,tag;

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i+n]=a[i+n+n]=a[i];
		++cnt[a[i]];
	}
	for(int i=1;i+2<=n*3;i++){
		if(a[i]<=a[i+1]&&a[i]<=a[i+2])tag[a[i]]=1;
		if(a[i]>=a[i+1]&&a[i]>=a[i+2])tag[a[i]]=1;
		swap(a[i],a[i+1]);
		if(a[i]<=a[i+1]&&a[i]<=a[i+2])tag[a[i]]=1;
		if(a[i]>=a[i+1]&&a[i]>=a[i+2])tag[a[i]]=1;
		swap(a[i],a[i+2]);
		if(a[i]<=a[i+1]&&a[i]<=a[i+2])tag[a[i]]=1;
		if(a[i]>=a[i+1]&&a[i]>=a[i+2])tag[a[i]]=1;
		swap(a[i],a[i+2]);
		swap(a[i],a[i+1]);
	}
	for(int i=1;i<=n;i++)printf("%d ",n-cnt[a[i]]+1-tag[a[i]]);
	printf("\n");
    return 0;
}



