#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,a[N],S,b[N];

void ins(int x){
	for(int i=29;i>=0;i--)if(x&(1<<i)){
		if(S&(1<<i))continue;
		if(!b[i]){
			b[i]=x;
			break;
		}
		else x^=b[i];
	}
	return;
} 

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		S=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			S^=a[i];
		}
		for(int i=1;i<=n;i++)ins(a[i]);
		int val=0;
		for(int i=29;i>=0;i--)if(!(S&(1<<i))){
			if(b[i]){
				if(!(val&(1<<i)))val^=b[i];
			}
		}
		printf("%d\n",val+(S^val));
		for(int i=0;i<30;i++)b[i]=0; 
	}
    return 0;
}


