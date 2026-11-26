#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,inf=1.01e9;
int n;
char s[N]; 

signed main(){
	cin>>n;
	scanf("%s",s+1);
	int d=inf;
	for(int l=1,r=0;l<=n;){
		if(s[l]=='1'){
			r=l;
			while(r<n&&s[r+1]=='1')++r;
			//[l,r] 
			int len=r-l+1;
			if(l==1||r==n){
				d=min(d,len-1);
			}
			else{
				d=min(d,(len-1)/2);
			}
			l=r+1;
		}
		else ++l;
	}
	int sum=0;
	for(int l=1,r=0;l<=n;){
		if(s[l]=='1'){
			r=l;
			while(r<n&&s[r+1]=='1')++r;
			//[l,r] 
			int len=r-l+1;
			sum+=(len+2*d)/(1+2*d);
			l=r+1;
		}
		else ++l;
	}
	printf("%d\n",sum);
    return 0;
}



