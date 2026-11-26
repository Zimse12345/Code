#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,s,t;

inline int sq(int x){
	int y=sqrt(x);
	while((y+1)*(y+1)<=x)++y;
	while(y*y>x)--y;
	return y;
}

inline bool cksq(int x){
	int y=sq(x);
	return y*y==x;
}

inline int _abs(int x){
	return x<0?-x:x;
}

int ans[N],cnt;
void sol(int s,int t){
	int v=_abs(t-s),x=v/2,y=x+1;
	int mid=(s<t?x*x-s:y*y-s);
	ans[++cnt]=mid,ans[++cnt]=t;
	return;
}

bool ck(int s,int t){
	if(s!=ans[1]||t!=ans[cnt])return false;
	for(int i=1;i<cnt;i++)if(!cksq(ans[i]+ans[i+1]))return false;
	int mx=2e9;
	for(int i=1;i<=cnt;i++){
		if(ans[i]<1||ans[i]>mx*mx)return false;
	}
	return true;
}

mt19937 Rd;

int rd(){
    int x=Rd();
    return x<0?-x:x;
}

signed main(){
	Rd.seed(0);
	int V0=50000;
	int V1=49999;
	
	scanf("%lld",&T);
	while(T--){
		int s=0,t=0;
		scanf("%lld%lld",&s,&t);
		cnt=0;
		ans[++cnt]=s;
		if(cksq(s+t)){
			ans[++cnt]=t;
		}
		else if((t-s)%2!=0){
			int v=_abs(t-s),x=v/2,y=x+1;
			int mid=(s<t?x*x-s:y*y-s);
			if(mid<=0){
				ans[++cnt]=V0*V0-s;
				sol(ans[cnt],t);
			}
			else ans[++cnt]=mid,ans[++cnt]=t;
		}
		else{
			int tag=0;
			if((t-s)%4==0){
				int v=_abs(t-s),x=v/4-1,y=x+2;
				int mid=(s<t?x*x-s:y*y-s);
				if(mid>0)ans[++cnt]=mid,ans[++cnt]=t,tag=1;
			}
			if(!tag)ans[++cnt]=V1*V1-s,sol(ans[cnt],t);
		}
		printf("%lld",cnt-1);
		for(int i=2;i<=cnt;i++)printf(" %lld",ans[i]);
		printf("\n");
		if(!ck(s,t)){
			printf("******");
			return 0;
		}
	}
    return 0;
}



