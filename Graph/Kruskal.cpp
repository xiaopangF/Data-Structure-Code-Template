#include<iostream>
#include<algorithm>
using namespace std;
#define MAXE 1000
typedef struct Edge{
    int u,v;
    int w;
}Edge;
//Find the root of x 
int Find(int p[],int x){
    if(p[x]==x) return x;
    else return p[x]=Find(p,p[x]);
}

int Kruskal(Edge E[],int n,int m){//n is vertex number,m is edge number
    int p[MAXE];
    int sum=0;
    sort(E,E+m,[](Edge a,Edge b){return a.w<b.w;});
    for(int i=0;i<m;i++){
        p[i]=i;
    }
    for(int i=0;i<m;i++){
        int pu=Find(p,E[i].u);
        int pv=Find(p,E[i].v);
        if(pu!=pv){
            p[pv]=pu;
            sum+=E[i].w;
        }
    }
    return sum;
}

int main(){
    int n,m;
    cin>>n>>m;
    Edge E[MAXE];
    for(int i=0;i<m;i++){
        cin>>E[i].u>>E[i].v>>E[i].w;
    }
    cout<<Kruskal(E,n,m)<<endl;
    return 0;
}