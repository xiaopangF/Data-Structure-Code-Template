#include<iostream>
#define MAXV 100
int result[MAXV];
int cnt=0;//统计加入拓扑序列的顶点数

bool TopoSort(int G[MAXV][MAXV],int n)
{
    int stack[MAXV],top=-1;
    int indegree[MAXV]={0};//存每个点的入度
    //计算所有点的入度
    for(int j=0;j<n;j++){
        for(int i=0;i<n;i++)
        {
            if(G[i][j]==1)
            indegree[j]++;
        }
    }
    //用栈存放入度为0的点
    for(int i=0;i<n;i++)
    {
        if(indegree[i]==0)
        stack[++top]=i;
    }
    //只要还有入度为0的点就一直循环
    while(top!=-1)
    {
        int u=stack[top--];//取出一个入度为0的点
        //将u存到结果数组
        result[cnt++]=u;
        //删除这个点和它的出边
        //将u的所有邻接点入度-1；
        for(int j=0;j<n;j++){
            if(G[u][j]==1)//j是u的邻接点
            {
                indegree[j]--;
                if(indegree[j]==0)
                stack[++top]=j;
            }
        }
    }
    if(cnt==n) return true;
    else return false;
}


typedef struct EdgeNode{
    int adjvex;
    struct EdgeNode *next;   
}EdgeNode;

bool TopoSort(EdgeNode *AdjList[MAXV],int n)
{
    int stack[MAXV],top=-1;
    int indegree[MAXV]={0};//存每个点的入度
    //计算所有点的入度
    for(int i=0;i<n;i++)
    {
        for(EdgeNode *p=AdjList[i];p!=NULL;p=p->next)
        {
            indegree[p->adjvex]++;
        }
    }
    //用栈存放入度为0的点
    for(int i=0;i<n;i++)
    {
        if(indegree[i]==0)
        stack[++top]=i;
    }
    //只要还有入度为0的点就一直循环
    while(top!=-1)
    {
        int u=stack[top--];//取出一个入度为0的点
        //将u存到结果数组
        result[cnt++]=u;
        //删除这个点和它的出边
        //将u的所有邻接点入度-1；
        for (EdgeNode* p = AdjList[u]; p !=NULL; p=p->next)
        {
            int v=p->adjvex;
            indegree[v]--;
            if(indegree[v]==0)
            stack[++top]=v;
        }
    }
    if(cnt==n) return true;
    else return false;
}

int main()
{
    int G[MAXV][MAXV],n;
    std::cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            std::cin>>G[i][j];
        }
    }
    if(TopoSort(G,n))
    {
        for(int i=0;i<cnt;i++)
        {
            std::cout<<result[i]<<" ";
        }
    }
    else
    std::cout<<"No topological order!";
}