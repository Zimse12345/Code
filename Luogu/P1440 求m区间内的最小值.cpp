#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=2.01e6,mod=998244353;
int n,m,a[N],que[N],l,r;

signed main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	printf("0\n");
	l=1,r=0;
	for(int i=1;i<n;i++){
		while(l<=r&&a[i]<=a[que[r]])--r;
		que[++r]=i;
		while(i-m>=que[l])++l;
		printf("%d\n",a[que[l]]);
	}
    return 0;
}



