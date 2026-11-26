#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N=1.01e6,mod=998244353,inf=1.01e18; 
int T,n;
int R[N],nxt[N],pre[N];
int mx[N*4];
#define M ((L+R)/2)
#define Lid (id<<1)
#define Rid (Lid|1)

void update(int id,int L,int R,int x,int y){
	if(L==R)mx[id]=y;
	else{
		if(x<=M)update(Lid,L,M,x,y);
		else update(Rid,M+1,R,x,y);
		mx[id]=max(mx[Lid],mx[Rid]);
	}
	return;
}

inline int query(int id,int L,int R,int l,int v){
	if(R<=l||mx[id]<=v)return 0;
	if(L<=l){
		int res=query(Lid,L,M,l,v);
		if(res)return res;
		return query(Rid,M+1,R,l,v);
	}
	if(L==R)return L;
	if(mx[Lid]>v)return query(Lid,L,M,l,v);
	return query(Rid,M+1,R,l,v);
}

signed main(){
	scanf("%lld",&T);
	while(T--){
		scanf("%lld",&n);
		nxt[0]=1,pre[1]=0,R[1]=n;
		update(1,1,n,1,n); 
		for(int i=1,a,b;i<=n;i++){
			scanf("%lld%lld",&a,&b);
			if(i==1||a>=b){
				int p=nxt[0];
				printf("%lld ",p);
				update(1,1,n,p,0);
				if(p<R[p]){
					R[p+1]=R[p]; 
					update(1,1,n,p+1,R[p+1]-(p+1)+1);
					nxt[0]=p+1,pre[p+1]=0;
				}
				else{
					nxt[0]=nxt[R[p]],pre[nxt[0]]=0;
				}
			}
			else{
				int p=nxt[0],mx=-inf,s=0,smid=0;
				while(p){
					int mid=(p+R[p])/2;
					if(R[p]==n)mid=R[p];
					int cost=(mid-p)*b-mid*a;
					if(cost>mx)mx=cost,s=p,smid=mid;
					p=query(1,1,n,p,R[p]-p+1); 
				}
				printf("%lld ",smid);
				p=s;
				if(p==R[p]){
					update(1,1,n,p,0); 
					nxt[pre[p]]=nxt[p];
					if(nxt[p])pre[nxt[p]]=pre[p];
				}
				else if(smid==R[p]){
					update(1,1,n,p,p-1);
					R[p]--,nxt[R[p]]=0;
				}
				else if(smid==p){
					update(1,1,n,p,0);
					R[p+1]=R[p];
					update(1,1,n,p+1,R[p+1]-(p+1)+1);
					nxt[pre[p]]=p+1,pre[p+1]=pre[p];
				}
				else{
					update(1,1,n,p,(smid-p));
					update(1,1,n,smid+1,R[p]-smid);
					R[smid+1]=R[p],pre[smid+1]=smid-1;
					R[p]=smid-1,nxt[smid-1]=smid+1;
				}
			}
		}
		printf("\n");
		for(int i=0;i<=n+1;i++){
			nxt[i]=pre[i]=R[i]=0;
		}
		for(int i=0;i<=n*4;i++)mx[i]=0;
	}
	return 0;
}

