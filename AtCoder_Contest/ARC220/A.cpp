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

double sum;
int cnt,mx;
void dfs(int val,int x,int y){
    if(x>0){
        --x;
        for(int i=1;i<=4;i++){
            int _x=x/4,_y=y/4;
            if(i==1)_x=x-_x*3;
            if(i==2)_y=y-_y*3;
            dfs(val*2,_x,_y);
        }
    }
    else if(y>0){
        --y;
        for(int i=1;i<=9;i++){
            int _x=x/9,_y=y/9;
            if(i==1)_x=x-_x*8;
            if(i==2)_y=y-_y*8;
            dfs(val*3,_x,_y);
        }
    }
    else printf("%d ",val),sum+=1.0/double(val)/double(val),++cnt,mx=max(mx,val);
    return;
}

void sol(int x,int y){
    sum=0,cnt=0,mx=0;
    printf("Yes\n");
    dfs(1,x,y);
//    printf("\nsum=%.7lf cnt=%d mx=%d\n",sum,cnt,mx);
    return;
}

inline void solve() {
    int n=0;
    cin>>n;
    if(n==6){
        printf("Yes\n2 2 2 3 3 6\n");
        return;
    }
    if(n==8){
        printf("Yes\n2 2 2 3 3 7 14 21\n");
        return;
    }
    if(n==11){
        printf("Yes\n2 2 4 4 4 4 3 3 7 14 21\n");
        return;
    }
    if(n==14){
        printf("Yes\n2 4 4 4 4 4 4 4 4 3 3 7 14 21\n");
        return;
    }
    int tag=0;
    for(int i=0;1+i*8<=n;i++){
        int rm=n-1-(i*8);
        if(rm%3==0){
            tag=1;
            sol(rm/3,i);
            break;
        }
    }
    if(!tag)printf("No");
    printf("\n");
}
int main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
