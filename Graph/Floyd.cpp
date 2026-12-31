#include <iostream>
using namespace std;
#define MAXV 200
#define INF 2147483647

void PrintPath(int Path[MAXV][MAXV], int u, int v)
{
    int temp[MAXV], d = 0;
    while (v != -1)
    {
        temp[d++] = v;
        v = Path[u][v];
    }
    for (int i = d - 1; i >= 0; i--)
    {
        printf("%d ", temp[i]);
    }
    printf("\n");
}

void Floyd(int G[MAXV][MAXV], int n) // n is vertix number
{
    int D[MAXV][MAXV];    // any two vertixs min distance
    int Path[MAXV][MAXV]; // any min path destination's prior vertix
    // init D and Path
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            D[i][j] = G[i][j];
            if (i != j && G[i][j] != INF)
                Path[i][j] = i; // directed path,destination j's prior is i (if there's a path)
            else
                Path[i][j] = -1;
        }
    }
    // let every vertix as midvertix to renew D and path
    for (int k = 0; k < n; k++) // k is midvertix
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (D[i][k] != INF && D[k][j] != INF && D[i][j] > D[i][k] + D[k][j])
                {
                    D[i][j] = D[i][k] + D[k][j];
                    Path[i][j] = Path[k][j];
                }
            }
        }
    }

    // output
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (D[i][j] != INF && i != j)
            {
                printf("from %d to %d min distance is %d\n", i, j, D[i][j]);
                PrintPath(Path, i, j); // output min path
            }
        }
    }
}

int main()
{
    int G[MAXV][MAXV], n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> G[i][j];
        }
    }
    Floyd(G, n);
    return 0;
}