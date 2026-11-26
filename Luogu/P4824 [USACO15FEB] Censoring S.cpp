#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,p=998244353,B=71;
int n,m,h[N],top;
char s[N],t[N],stk[N];

int tr(char c){
	return c-'a';
}

signed main(){
	scanf("%s",s+1);
	scanf("%s",t+1);
	n=strlen(s+1);
	m=strlen(t+1);
	int H=0,bm=1;
	for(int i=1;i<=m;i++){
		H=(1ll*H*B+tr(t[i]))%p;
		bm=(1ll*bm*B)%p;
	}
	for(int i=1;i<=n;i++){
		stk[++top]=s[i];
		h[top]=(1ll*h[top-1]*B+tr(s[i]))%p;
		if(top<m)continue;
		int _H=(h[top]-1ll*h[top-m]*bm%p+p)%p;
		if(_H==H)top-=m;
	}
	for(int i=1;i<=top;i++)printf("%c",stk[i]);
    return 0;
}



