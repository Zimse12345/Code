#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=510000,mod=998244353,B=333;
int n,m,a[N];

const int MB=1<<20;
struct FastIO{
    char ib[MB+100],*p,*q;
    char ob[MB+100],*r,stk[128];
    int tp;
    FastIO(){p=q=ib,r=ob,tp=0;}
    ~FastIO(){fwrite(ob,1,r-ob,stdout);}
    char read_char(){
        if(p==q){
            p=ib,q=ib+fread(ib,1,MB,stdin);
            if(p==q)return 0;
        }
        return *p++;
    }
    template<typename T>
    void read_int(T& x){
        char c=read_char(),l=0;
        for(x=0;!isdigit(c);c=read_char())l=c;
        for(;isdigit(c);c=read_char())x=x*10-'0'+c;
        if(l=='-')x=-x;
    }
    
    void write_char(char c){
        if(r-ob==MB)r=ob,fwrite(ob,1,MB,stdout);
        *r++=c;
    }
    template<typename T>
    void write_int(T x){
        if(x<0)write_char('-'),x=-x;
        do stk[++tp]=x%10+'0';
        while(x/=10);
        while(tp)write_char(stk[tp--]);
    }
}IO;

struct Block{
	int L,R,sum;
	int val,ad;
	bitset<N> vis;
	inline void remake(int l,int r,int x,int ty){
		sum=0;
		for(int i=L;i<=R;i++){
			if(a[i]<N)vis[a[i]]=0;
		}
		for(int i=L;i<=R;i++){
			if(val!=-1)a[i]=val;
			a[i]+=ad;
			if(ty==1&&l<=i&&i<=r)a[i]=x;
			if(ty==2&&l<=i&&i<=r)a[i]+=x;
			sum+=a[i];
			if(a[i]<N)vis[a[i]]=1;
		}
		val=-1,ad=0;
		return;
	}
	inline void remake(){
		remake(L,R,0,2);
	}
	inline void upt1(int x){
		sum=(R-L+1)*x;
		val=x,ad=0;
		return;
	}
	inline void upt2(int x){
		sum+=(R-L+1)*x;
		ad+=x;
		return;
	}
	inline int getsum(int l,int r){
		remake();
		int res=0;
		for(int i=l;i<=r;i++)res+=a[i];
		return res;
	}
	inline bool find1(int l,int r,int v){
		if(val!=-1)return val+ad==v;
		if(v-ad<0||v-ad>=N||!vis[v-ad])return false;
		remake();
		for(int i=l;i<=r;i++)if(a[i]==v)return true;
		return false;
	}
	inline bool find2(int v){
		if(val!=-1)return val+ad==v;
		return 0<=v-ad&&v-ad<N&&vis[v-ad];
	}
}b[N/B];

inline int read(){
	int x;
	IO.read_int(x);
	return x;
}

inline void _wri(int x){
	IO.write_int(x);
	IO.write_char(10);
	return;
}

bool findval(int l,int r,int v){
	int lid=l/B,rid=r/B;
	if(lid==rid)return b[lid].find1(l,r,v);
	for(int i=lid+1;i<rid;i++)if(b[i].find2(v))return true;
	if(b[lid].find1(l,b[lid].R,v)|b[rid].find1(b[rid].L,r,v))return true;
	return false;
}

signed main(){
//	freopen("t.in","r",stdin);
//	freopen("t.out","w",stdout);
	n=read(),m=read();
//	if(n==500000)m/=10;
	for(int i=1;i<=n;i++){
		a[i]=read();
		if(!b[i/B].L)b[i/B].L=i;
		b[i/B].R=i;
	}
	for(int i=0;i<=n/B;i++){
		b[i].val=-1;
		b[i].remake();
	}
	while(m--){
		int ty=read(),l=read(),r=read();
		if(ty==1){
			int lid=l/B,rid=r/B,x=read();
			if(lid==rid){
				b[lid].remake(l,r,x,1);
			}
			else{
				b[lid].remake(l,b[lid].R,x,1);
				b[rid].remake(b[rid].L,r,x,1);
				for(int i=lid+1;i<rid;i++)b[i].upt1(x);
			}
		}
		else if(ty==2){
			int lid=l/B,rid=r/B,mex=0;
			while(findval(l,r,mex))++mex;
			if(mex==0)continue;
			if(lid==rid){
				b[lid].remake(l,r,mex,2);
			}
			else{
				b[lid].remake(l,b[lid].R,mex,2);
				b[rid].remake(b[rid].L,r,mex,2);
				for(int i=lid+1;i<rid;i++)b[i].upt2(mex);
			}
		}
		else{
			int lid=l/B,rid=r/B,res=0;
			if(lid==rid){
				res=b[lid].getsum(l,r);
			}
			else{
				res=b[lid].getsum(l,b[lid].R)+b[rid].getsum(b[rid].L,r);
				for(int i=lid+1;i<rid;i++)res+=b[i].sum;
			}
			_wri(res);
		}
	}
    return 0;
}



