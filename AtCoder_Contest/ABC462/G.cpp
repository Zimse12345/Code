#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
const unsigned N=524288;
const int Mod=998244353,inv2=499122177;
inline int fpow(int x,int k){int res=1;while(k){if(k&1ll)res=(res*x)%Mod;x=(x*x)%Mod,k/=2;}return res;}
inline int inv(int x){return fpow(x,Mod-2);}
inline int mod(int x){return x>=Mod?x-Mod:x;}
inline int _mod(int x){return x<0?x+Mod:x;}

int _pow[N],Inv[N],sav[N];

inline void init(){
	int p=fpow(3,(Mod-1)/N);
	_pow[N/2]=1;
	for(int i=N/2+1;i<N;i++)_pow[i]=_pow[i-1]*p%Mod;
	for(unsigned i=N/2-1;i<N;i--)_pow[i]=_pow[i*2];
	Inv[1]=1;
	for(int i=2;i<N;i++)Inv[i]=Inv[i-1]*i%Mod;
	sav[N-1]=inv(Inv[N-1]);
	for(int i=N-2;i>=1;i--)sav[i]=sav[i+1]*(i+1)%Mod;
	for(int i=N-1;i>=2;i--)Inv[i]=sav[i]*Inv[i-1]%Mod;
	return;
}

struct poly{
vector<signed> f;

inline void resize(unsigned x){
	f.resize(x);
	return;
}

inline int size(){
	return f.size();
}

inline void toss0(){
	int sz=f.size();
	while(sz>0&&f[sz-1]==0)--sz;
	f.resize(sz);
}

void dft(){
	int x=0,y=0;
	unsigned sz=f.size();
	for(unsigned i=sz/2;i;i/=2){
		for(unsigned j=0;j<sz;j+=i*2){
			for(unsigned k=0;k<i;k++){
				x=f[j+k],y=f[j+k+i];
				f[j+k]=mod(x+y);
				f[j+k+i]=_pow[i+k]*_mod(x-y)%Mod;
			}
		}
	}
	return;
}

void idft(){
	int x=0,y=0;
	unsigned sz=f.size();
	for(unsigned i=1;i<sz;i*=2){
		for(unsigned j=0;j<sz;j+=i*2){
			for(unsigned k=0;k<i;k++){
				x=f[j+k],y=f[j+k+i]*_pow[i+k];
				if(y)y%=Mod;
				f[j+k]=mod(x+y);
				f[j+k+i]=_mod(x-y);
			}
		}
	}
	
	reverse(f.begin()+1, f.end());
	int invn=inv(sz);
	for(unsigned i=0;i<sz;i++)f[i]=1ll*f[i]*invn%Mod;
	return;
}

//inline void Input(unsigned sz){
//	f.resize(sz);
//	for(unsigned i=0;i<sz;i++)f[i]=read();
//	return;
//}
//
//inline void Print(){
//	for(unsigned i=0;i<f.size();i++)printf("%lld ",f[i]);
//	printf("\n");
//	return;
//}

poly operator * (poly F){
	for(unsigned i=0;i<F.size();i++){
		F.f[i]=1ll*F.f[i]*f[i]%Mod;
	}
	return F;
}

poly operator + (poly F){
	for(unsigned i=0;i<F.size();i++){
		F.f[i]+=f[i];
		if(F.f[i]>=Mod)F.f[i]-=Mod;
	}
	return F;
}

poly operator * (int x){
	poly F;
	F.resize(f.size());
	for(unsigned i=0;i<f.size();i++){
		F.f[i]=(1ll*f[i]*x)%Mod;
	}
	return F;
}
};

inline void PolyMul(poly& F,poly& G){
	unsigned n=F.size(),m=G.size();
	m+=n-1;
	for(n=1;n<m;n*=2);
	F.resize(n),G.resize(n);
	F.dft(),G.dft();
	for(unsigned i=0;i<n;i++)F.f[i]=(1ll*F.f[i]*G.f[i])%Mod;
	F.idft();
	F.resize(m);
	F.toss0();
}
int n,T1[N],T2[N],fac[N],ifac[N],m;
inline int C(int x,int y){
	return fac[x]*ifac[y]%Mod*ifac[x-y]%Mod;
}
poly _p;
poly G[N];
struct node{
	int id,sz;
	node(int id=0,int sz=0):id(id),sz(sz){}
	bool operator < (const node& _)const{return sz>_.sz;}
};
priority_queue<node> Q;
inline void solve() {
	init();
	fac[0]=ifac[0]=1;
	for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%Mod,ifac[i]=inv(fac[i]);
	_p.resize(1);
	_p.f[0]=1;
	cin>>n;
	for(int i=1,x;i<=n;i++){
		cin>>x,++T1[x];
	}
	for(int i=1,x;i<=n;i++){
		cin>>x,++T2[x];
	}
	for(int i=1;i<=n;i++){
		if(T1[i]&&T2[i]){
			int mx=min(T1[i],T2[i]);
			G[i].resize(mx+1);
			for(int t=0;t<=mx;t++){
				G[i].f[t]=C(T1[i],t)*C(T2[i],t)%Mod*fac[t]%Mod;
			}
			Q.push(node(i,mx+1));
		}
	}
	while(Q.size()>1){
		int L=Q.top().id;
		Q.pop();
		int R=Q.top().id;
		Q.pop();
		PolyMul(G[L],G[R]);
		Q.push(node(L,G[L].size()));
		vector<signed>().swap(G[R].f);
	}
	poly F=_p;
	if(Q.size()>0)F=G[Q.top().id];
	int ans=0;
	for(int t=0,sig=1;t<F.size();t++,sig=-sig){
		(ans+=1ll*F.f[t]*fac[n-t]%Mod*sig)%=Mod;
	}
	ans=(ans*ifac[n])%Mod;
	(ans+=Mod)%=Mod;
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
