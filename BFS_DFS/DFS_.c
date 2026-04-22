#include<stdio.h>
#include<stdlib.h>

#define N 18

char V[N] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R'};

int graph[N][N];
char color[N];
int parent[N];
int d[N];
int f[N];

int time = 0;

void DFS_visit(int u)
{
    time++;
    d[u] = time;
    color[u] = 'G';

    for(int v=0; v<N; v++)
    {
        if(graph[u][v] == 1 && color[v] == 'W')
        {
            parent[v] = u;
            DFS_visit(v);
        }
    }

    color[u] = 'B';
    time++;
    f[u] = time;
}

void DFS()
{
    for(int i=0;i<N;i++)
    {
        color[i] = 'W';
        parent[i] = -1;
    }

    time = 0;

    for(int i=0;i<N;i++)
    {
        if(color[i] == 'W')
            DFS_visit(i);
    }
}


int main()
{
    for(int i=0;i<N;i++)
        for(int j=0;j<N;j++)
            graph[i][j]=0;


    graph[0][1]=graph[1][0]=1;
    graph[0][4]=graph[4][0]=1;

    graph[1][2]=graph[2][1]=1;
    graph[2][3]=graph[3][2]=1;

    graph[4][5]=graph[5][4]=1;
    graph[5][6]=graph[6][5]=1;
    graph[6][7]=graph[7][6]=1;

    graph[7][8]=graph[8][7]=1;
    graph[7][11]=graph[11][7]=1;

    graph[8][9]=graph[9][8]=1;
    graph[9][10]=graph[10][9]=1;

    graph[11][12]=graph[12][11]=1;
    graph[12][13]=graph[13][12]=1;
    graph[13][14]=graph[14][13]=1;
    graph[14][15]=graph[15][14]=1;
    graph[15][16]=graph[16][15]=1;
    graph[16][17]=graph[17][16]=1;

    DFS();

    printf("Vertex   d   f   parent\n");

    for(int i=0;i<N;i++)
    {
        if(parent[i] == -1)
            printf("%c      %d   %d   NIL\n",V[i],d[i],f[i]);
        else
            printf("%c      %d   %d   %c\n",V[i],d[i],f[i],V[parent[i]]);
    }

    return 0;
}