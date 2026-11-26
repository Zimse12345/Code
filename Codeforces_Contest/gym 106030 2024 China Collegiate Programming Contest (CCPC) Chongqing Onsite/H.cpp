#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=3030,Mod=1000000007;
char s[110000];
int n,k,p,f[N][N],A[N][N],B[N][N],p5[N];

signed main(){
	scanf("%s",s);
	n=strlen(s);
	cin>>k>>p;
	p5[0]=1;
	for(int i=1;i<=k;i++)p5[i]=p5[i-1]*5%p;
	
	for(int i=0;i<n;i++){
		if(s[i]==39)A[0][i%p]++;
		else f[0][i%p]+=s[i],B[0][i%p]++;
	} 
	for(int i=1;i<=k;i++){
		for(int x=0;x<p;x++){
			(f[i][(x*5+2)%p]+=f[i-1][x])%=Mod;
			(A[i][(x*5+2)%p]+=A[i-1][x])%=Mod;
			(B[i][(x*5+2)%p]+=B[i-1][x])%=Mod;
			
			(f[i][(x*5+0)%p]+=(A[i-1][x]+B[i-1][x])*32)%=Mod;
			(B[i][(x*5+0)%p]+=(A[i-1][x]+B[i-1][x]))%=Mod;
			
			(f[i][(x*5+4)%p]+=(A[i-1][x]+B[i-1][x])*44)%=Mod;
			(B[i][(x*5+4)%p]+=(A[i-1][x]+B[i-1][x]))%=Mod;
			
			(f[i][(x*5+1)%p]+=(A[i-1][x])*34)%=Mod;
			(f[i][(x*5+3)%p]+=(A[i-1][x])*34)%=Mod;
			(B[i][(x*5+1)%p]+=(A[i-1][x]))%=Mod;
			(B[i][(x*5+3)%p]+=(A[i-1][x]))%=Mod;
			
//			(f[i][(x*5+1)%p]+=(B[i-1][x])*39)%=Mod;
//			(f[i][(x*5+3)%p]+=(B[i-1][x])*39)%=Mod;
			(A[i][(x*5+1)%p]+=(B[i-1][x]))%=Mod;
			(A[i][(x*5+3)%p]+=(B[i-1][x]))%=Mod;
		}
		(f[i][0]+=91)%=Mod;
		(f[i][0]-=32)%=Mod;
		(f[i][(p5[i]*n+p-1)%p]+=93)%=Mod;
		(f[i][(p5[i]*n+p-1)%p]-=44)%=Mod;
	}
	for(int i=0;i<p;i++)printf("%lld ",((f[k][i]+A[k][i]*39)%Mod+Mod)%Mod);
	
    return 0;
}



