#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int n,m;
struct node{
    int l,r;
    node(int l=0,int r=0):l(l),r(r){}
    bool operator < (const node& _)const{return r<_.r;}
}a[N]; 

signed main(){
    cin>>n>>m;
    for(int i=1,x,y;i<=m;i++){
        cin>>x>>y;
        if(y<x)swap(x,y);
        a[i]=node(x,y);
    }
    sort(a+1,a+m+1);
    int ans=0;
    for(int i=1,pre=0;i<=m;i++){
        //pre - pre+1
        if(pre<a[i].l){
            //a[i].r-1 - a[i].r
            pre=a[i].r-1;
            ++ans;
        } 
    }
    printf("%d\n",ans);
    return 0;
}


