#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n;
char s[7][N]; 

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=0;i<7;i++){
			for(int j=0;j<=n+1;j++)s[i][j]='.';
		}
		scanf("%s",s[0]+1);
		scanf("%s",s[6]+1);
		
		int tag1=1,tag2=1; 
		for(int i=1;i<=n;i++){
			if(s[0][i]=='.')s[1][i]='#',tag1=0;
			if(s[6][i]=='.')s[5][i]='#',tag2=0;
		}
		if(tag1&&tag2){
			printf("Yes\n");
			for(int i=0;i<7;i++){
				for(int j=1;j<=n;j++)printf("#");
				printf("\n");
			}
			continue;
		}
		if(tag1||tag2){
			printf("No\n");
			continue; 
		}
		printf("Yes\n");
		int p1=0,p2=0;
		for(int i=1;i<=n;i++)if(s[1][i]=='.'){
			if(s[1][i-1]=='#'||s[1][i+1]=='#'){
				s[2][i]='#';
				p1=i;
				break;
			}
		}
		for(int i=1;i<=n;i++)if(s[5][i]=='.'){
			if(s[5][i-1]=='#'||s[5][i+1]=='#'){
				s[4][i]='#';
				p2=i;
				break;
			}
		}
		if(p1-p2==1||p2-p1==1)s[3][p1]='#';
		else{
			for(int i=1;i<=n;i++){
				if(s[2][i]=='.'&&s[4][i]=='.')s[3][i]='#';
			}
		} 
		for(int i=0;i<7;i++){
			for(int j=1;j<=n;j++)printf("%c",s[i][j]);
			printf("\n");
		}
	}
    return 0;
}



