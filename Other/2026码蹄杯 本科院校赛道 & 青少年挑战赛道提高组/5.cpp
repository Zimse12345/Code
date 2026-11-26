#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=1.01e6;
int T,n,a[N],f[N];
char s[N];
int stk[N],top,p[N];

signed main( ){
	scanf("%lld",&T);
	while(T--){
		scanf("%lld",&n);
		for(int i=0;i<=n;i++)stk[i]=p[i]=a[i]=0;
		scanf("%s",s+1);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		top=0;
		for(int i=1;i<=n;i++){
			if(s[i]=='a')stk[++top]=i;
			else{
				if(top)p[i]=stk[top],--top;
			}
			f[i]=f[i-1]+a[i];
			if(p[i])f[i]=max(f[i],f[p[i]-1]);
		}
		printf("%lld\n",f[n]);
	}
    return 0;
}
