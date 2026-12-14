//Dynamic Programming
#include<stdio.h>
#include<stdlib.h>

#define N 5

char V[N] = {'A','B','C','D','E'};

int graph[N][N];
int parent[N];
int d[N];

void DP(int s)
{
    
    for(int u = 0; u < N; u++)
    {
        d[u] = 9999;
        parent[u] = -1;
    }

    d[s] = 0;

    for(int u = 0; u < N; u++)
    {

        for(int v = 0; v < N; v++)
        {
            if(graph[u][v] == 1)
            {
                if(d[v] > d[u] + 1)
                {
                    d[v] = d[u] + 1;
                    parent[v] = u;
                }
            }
        }

    }
}

void print_path(int s, int v)
{
    if(v == s)
        printf("%c", V[s]);

    else if(parent[v] == -1)
        printf("No path");

    else
    {
        print_path(s, parent[v]);
        printf(" -> %c", V[v]);
    }
}

int main()
{
    for(int i=0;i<N;i++)
        for(int j=0;j<N;j++)
            graph[i][j]=0;


    graph[0][1] = 1;
    graph[1][2] = 1;
    graph[1][3] = 1;
    graph[2][4] = 1;
    graph[4][3] = 1;

    
            

    int start = 0; 
    int end   = 3;

    DP(start);

    printf("Shortest path from A to D:\n");
    print_path(start,end);

    printf("\nDistance = %d\n", d[end]);

    return 0;
}
