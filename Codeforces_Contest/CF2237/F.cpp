#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,a[N];
#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)
int mn[N*4],ad[N*4];
void build(int id,int L,int R){
	ad[id]=0;
	if(L==R){
		if(L==1)mn[id]=0;
		else mn[id]=inf;
	}
	else{
		build(Lid,L,M),build(Rid,M+1,R);
		mn[id]=min(mn[Lid],mn[Rid]);
	}
	return;
}
void pushdown(int id){
	if(ad[id]!=0){
		mn[id]+=ad[id];
		ad[Lid]+=ad[id];
		ad[Rid]+=ad[id];
		ad[id]=0;
	}
	return;
}
void add(int id,int L,int R,int l,int r,int x){
	pushdown(id);
	if(r<L||R<l)return;
	if(l<=L&&r>=R)ad[id]+=x,pushdown(id);
	else{
		add(Lid,L,M,l,r,x);
		add(Rid,M+1,R,l,r,x);
		mn[id]=min(mn[Lid],mn[Rid]);
	}
	return;
}
int query(int id,int L,int R,int l,int r){
	pushdown(id);
	if(r<L||R<l)return inf*2;
	if(l<=L&&r>=R)return mn[id];
	return min(query(Lid,L,M,l,r),query(Rid,M+1,R,l,r));
}
inline void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    int tag=0;
    if(a[n]!=m)a[n]=m,tag=1;
    build(1,1,n);
    for(int i=1;i<=n;i++){
    	int p=i-a[i]+1;
    	int V1=query(1,1,n,1,i-1);
    	add(1,1,n,1,n,1);
    	if(p>0){
    		add(1,1,n,p,p,-1);
    		if(i-m>0&&p<=n-m+1){
    			int v1=query(1,1,n,i-m,i-m)-1,v2=query(1,1,n,p,p);
    			if(v1<v2)add(1,1,n,p,p,v1-v2);
			}
    		if(p==i&&p<=n-m+1){
    			int v1=query(1,1,n,1,p-1)-1,v2=query(1,1,n,p,p);
//    			printf("i=%d v1=%d v2=%d\n",i,v1,v2);
    			if(v1<v2)add(1,1,n,p,p,v1-v2);
			}
		}
		if(i<=n-m+1){
			int v1=V1,v2=query(1,1,n,i,i);
			if(a[i]!=1)++v1;
			if(v1<v2)add(1,1,n,i,i,v1-v2);
		}
		p=i-m;
		if(p>0){
			if(p+1<=n-m+1){
				int v1=query(1,1,n,p,p),v2=query(1,1,n,p+1,p+1);
				if(a[i]==m)--v1;
//				printf("i=%d | ",i);
//				for(int j=1;j<=n;j++)printf("%d ",query(1,1,n,j,j));
//				printf("\n");
//				printf("p=%d v1=%d v2=%d\n",p,v1,v2);
				if(v1<v2)add(1,1,n,p+1,p+1,v1-v2);
			}
			add(1,1,n,p,p,inf);
		}
//		printf("i=%d | ",i);
//		for(int j=1;j<=n;j++)printf("%d ",query(1,1,n,j,j));
//		printf("\n\n");
	}
	int ans=query(1,1,n,1,n-m+1)+tag;
	printf("%d\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
