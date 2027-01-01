#include <iostream>
#include <algorithm>
using namespace std;
#define MAXV 1000
#define INF 2147483647
int Prim(int G[MAXV][MAXV], int n, int v) // n is vertex number,v is start vertex
{
    int lowcost[MAXV]; // 存放每个顶点到生成树的最小权值
    int sum = 0;       // 存放生成树的权值和
    int closeu[MAXV];  // 存放每个顶点在生成树中的前驱顶点
    for (int i = 0; i < n; i++)
    {
        if (i == v)
            lowcost[i] = 0;
        else
            lowcost[i] = G[v][i]; // 初始化lowcost数组
        closeu[i] = v;            // 初始化closeu数组
    }
    for (int i = 1; i < n; i++)
    {
        int mindist = INF; // 找到最小权值
        int k = -1;        // 找到最小权值的顶点
        for (int j = 0; j < n; j++)
        {
            if (lowcost[j] != 0 && lowcost[j] < mindist)
            {
                mindist = lowcost[j];
                k = j;
            }
        }
        if (k == -1)
            return -1;  // 如果没有找到最小权值，说明图不连通
        lowcost[k] = 0; // 将顶点k加入生成树
        printf("from %d to %d min distance is %d\n", closeu[k], k, mindist);
        sum += mindist; // 将最小权值加入权值和
        for (int j = 0; j < n; j++)
        {
            if (lowcost[j] != 0 && G[k][j] < lowcost[j])
            {
                lowcost[j] = G[k][j]; // 更新lowcost数组
            }
        }
    }
    return sum;
}

int main()
{
    int n, v;
    cin >> n >> v;
    int G[MAXV][MAXV];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> G[i][j];
        }
    }
    cout << Prim(G, n, v) << endl;
    return 0;
}