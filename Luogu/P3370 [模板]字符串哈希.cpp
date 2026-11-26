#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,p=998244353,B[2]={71,73};
int n;
char s[N];
struct node{
	int x,y;
	node(int x=0,int y=0):x(x),y(y){}
	bool operator < (const node& _)const{
		if(x==_.x)return y<_.y;
		return x<_.x;
	}
};
set<node> S; 

int tr(char c){
	if('a'<=c&&c<='z')return c-'a';
	if('A'<=c&&c<='Z')return 26+(c-'A');
	return 52+(c-'0');
}

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%s",s+1);
		int len=strlen(s+1);
		int h[2]={0,0};
		for(int j=1;j<=len;j++){
			for(int t=0;t<2;t++){
				h[t]=(1ll*h[t]*B[t]+tr(s[j]));
			}
		}
		S.insert(node(h[0],h[1]));
	}
	printf("%llu\n",S.size());
    return 0;
}



