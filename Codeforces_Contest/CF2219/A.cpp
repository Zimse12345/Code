#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int p,q;
inline void solve() {
    cin>>p>>q;
    int s=p+q*2,ansx=0,ansy=0;
    for(int a=1;a*a*2<=s;a++)if((s-a)%(2*a+1)==0){
    	int b=(s-a)/(2*a+1);
    	int mx=a*(b+1);
    	if(q<=mx){
    		ansx=a,ansy=b;
    		break;
		}
	}
	if(ansx)printf("%d %d\n",ansx,ansy);
	else printf("-1\n");
}
int main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
