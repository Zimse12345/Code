#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n;
char s[N];
vector<char> ans;
int tag;

void ad(char c){
	ans.push_back(c);
}

bool ck(int l,int r,int p){
	while(l<r){
		int mid=(l+r)/2;
		if(p>mid&&s[l+(p-mid-1)]=='1')return false;
		if(p>mid)l=mid+1;
		else r=mid;
	}
	return true;
}

void dfs(int l,int r,char c){
	if(l+1==r){
		if(s[l]=='0'&&s[r]=='0')ad('F');
		if(s[l]=='0'&&s[r]=='1')ad(c);
		if(s[l]=='1'&&s[r]=='0')tag=1;
		if(s[l]=='1'&&s[r]=='1')ad('T');
		return;
	}
	if(l+3==r){
		if(s[l]=='1'&&s[l+1]=='1'&&s[l+2]=='1'&&s[l+3]=='1')ad('T');
		else if(s[l]=='0'&&s[l+1]=='0'&&s[l+2]=='0'&&s[l+3]=='0')ad('F');
		else if(s[l]=='0'&&s[l+1]=='0'&&s[l+2]=='0'&&s[l+3]=='1')ad('('),ad('a'),ad('&'),ad('b'),ad(')');
		else if(s[l]=='0'&&s[l+1]=='1'&&s[l+2]=='1'&&s[l+3]=='1')ad('('),ad('a'),ad('|'),ad('b'),ad(')');
		else if(s[l]=='0'&&s[l+1]=='1'&&s[l+2]=='0'&&s[l+3]=='1')ad('a');
		else if(s[l]=='0'&&s[l+1]=='0'&&s[l+2]=='1'&&s[l+3]=='1')ad('b');
		else tag=1;
		return;
	}
	int t0=0,t1=0;
	for(int i=l;i<=r;i++){
		if(s[i]=='0')t0=1;
		if(s[i]=='1')t1=1;
	}
	if(!t0){
		ad('T');
		return;
	}
	if(!t1){
		ad('F');
		return;
	}
	int mid=(l+r)/2,t=0,d=0;
	for(int i1=l,i2=mid+1;i1<=mid;i1++,i2++){
		if(s[i1]=='1'){
			if(s[i2]=='0')tag=1;
			if(ck(mid+1,r,i2))s[i2]='0';
		}
		if(s[i1]!=s[i2])d=1;
	}
	for(int i=l;i<=mid;i++)if(s[i]=='1')t=1;
	if(!d){
		dfs(l,mid,c-1);
	}
	else if(t){
		ad('('); 
		dfs(l,mid,c-1),ad('|'),ad('('),ad(c),ad('&'),dfs(mid+1,r,c-1),ad(')');
		ad(')');
	}
	else{
		ad('('),ad(c),ad('&'),dfs(mid+1,r,c-1),ad(')');
	}
	return;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		scanf("%s",s+1);
		ans.resize(0);
		tag=0;
		dfs(1,(1<<n),'a'+(n-1));
		if(tag){
			printf("No\n");
		}
		else{
			printf("Yes\n");
			int cnt=0;
			for(unsigned i=0;i+4<ans.size();i++)if(ans[i]=='('&&ans[i+4]==')'){
				char c=' ';
				if(ans[i+2]=='|'){
					if(ans[i+1]=='T'||ans[i+3]=='T')c='T';
					else if(ans[i+1]=='F')c=ans[i+3];
					else if(ans[i+3]=='F')c=ans[i+1];
				}
				if(ans[i+2]=='&'){
					if(ans[i+1]=='F'||ans[i+3]=='F')c='F';
					else if(ans[i+1]=='T')c=ans[i+3];
					else if(ans[i+3]=='T')c=ans[i+1];
				}
				if(c!=' ')ans[i]=ans[i+1]=ans[i+3]=ans[i+4]=' ',ans[i+2]=c;
			}
			vector<char> _ans;
			
			for(unsigned i=0;i<ans.size();i++)if(ans[i]!=' ')_ans.push_back(ans[i]);
			swap(ans,_ans); 
			for(unsigned i=0;i<ans.size();i++){
				putchar(ans[i]);
				if(ans[i]=='&'||ans[i]=='|')++cnt;
			}
			printf("\n");
//			printf("cnt=%d\n",cnt);
		}
	}
    return 0;
}



