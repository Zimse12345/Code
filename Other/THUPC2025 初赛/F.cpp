#include <bits/stdc++.h>
#define int __int128
using namespace std;

const int N=1.01e6;
int n,q;
map<int,int> f,s;

inline int get_lson(int x){
    return x*(x-1)/2+2;
}

inline int get_rson(int x){
    return get_lson(x)+x-1;
}

inline int get_fa(int x){
    if(x==1)return 0;
    int id=sqrtl(x*2);
    while(get_lson(id)>x)--id;
    while(get_rson(id)<x)++id;
    return id;
}

inline int get_sz(int x){
    int res=0,l=x,r=x;
    while(l<=r){
        res+=r-l+1;
        if(r==n)break;
        l=get_lson(l);
        r=min(get_rson(r),n);
    }
    return res;
}

#define pc putchar
int read(){int x=0
,y=1;char c=getchar();while(c<48||57<c){if(c==45)y=-1;c=getchar();}
while(47<c&&c<58)x=x*10+c-48,c=getchar();return x*y;}void wr(int x)
{if(x<0)pc(45),x=-x;if(x>=10)wr(x/10);pc(48+x%10);}void wri(int x){
wr(x),pc(32);}void _wri(int x){wr(x),pc(10);}

signed main(){
    int V=(1ll<<62)-1;
    n=read(),q=read();
    while(q--){
        int op,x=0,c=0;
        op=read(),x=read();
        if(op==1){
            c=read();
            f[x]|=c;
            int y=0;
            if(get_sz(x)%2==1){
                y=(s[x]^(s[x]|c));
                s[x]=(s[x]|c);
            }
            else{
                c=(V^c);
                y=(s[x]^(s[x]&c));
                s[x]=(s[x]&c);
            }
            x=get_fa(x); 
            while(x)y&=(V^f[x]),s[x]^=y,x=get_fa(x);
        }
        else{
            int v=0,p=x;
            while(p)v|=f[p],p=get_fa(p);
            int _v=(V^v);
            int res=(_v&s[x]);
            if(get_sz(x)%2==1)res^=v;
            _wri(res);
        }
    }
    return 0;
}


