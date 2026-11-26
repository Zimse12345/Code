#include<bits/stdc++.h> 

using namespace std;
const int N=1.01e6;
char s[N]; 

int main( ){
	scanf("%s",s+1);
	int n=strlen(s+1);
	int x=0,y=0;
	for(int i=1;i<=n;i++){
		if('A'<=s[i]&&s[i]<='Z')x=1;
		if('a'<=s[i]&&s[i]<='z')y=1;
	}
	if(x+y==1)printf("Yes\n");
	else printf("No\n");
    return 0;
}
