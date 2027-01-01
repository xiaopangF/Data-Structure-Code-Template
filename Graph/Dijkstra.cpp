#include <iostream>
using namespace std;
#define MAXV 100
#define INF 2147483647
void PrintPath(int pre[], int a)
{
    int temp[MAXV], d = 0;
    while (a != -1)
    {
        temp[d++] = a;
        a = pre[a];
    }
    for (int i = d - 1; i >= 0; i--)
    {
        printf("%d ", temp[i]);
    }
    printf("\n");
}
void Dijkstra(int G[MAXV][MAXV], int n, int v) // n is numbers of vertix,v is sorce vertix
{
    int dist[MAXV]; // min distance from v to other vertix
    int flag[MAXV]; // to record if every vertix find min distance
    int pre[MAXV];  // every vertixs' pre vertix

    for (int i = 0; i < n; i++) // init
    {
        dist[i] = G[v][i];
        flag[i] = 0;
        if (G[v][i] < INF)
            pre[i] = v;
        else
            pre[i] = -1;
    }

    dist[v] = 0; // v to v is 0
    flag[v] = 1;
    for (int i = 1; i < n; i++)
    {
        // find min distance everytime
        int mindist = INF;
        int k = -1; // min distance vertix
        for (int j = 0; j < n; j++)
        {
            if (flag[j] == 0 && dist[j] < mindist)
            {
                mindist = dist[j];
                k = j;
            }
        }
        if (mindist == INF)
            break;
        flag[k] = 1;
        // whether v through k to other vertix become shorter
        for (int j = 0; j < n; j++)
        {
            if (flag[j] == 0 && G[k][j] < INF && dist[k] + G[k][j] < dist[j])
                dist[j] = dist[k] + G[k][j];
            pre[j] = k;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (flag[i] == 0)
        {
            printf("from %d to %d unavalible", v, i);
        }
        else
            printf("from %d to %d min distance is %d\n", v, i, dist[i]);
        PrintPath(pre, i);
    }
}

int main()
{
    int G[MAXV][MAXV], n, v;
    std::cin >> n >> v;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            std::cin >> G[i][j];
        }
    }
    Dijkstra(G, n, v);
    return 0;
}