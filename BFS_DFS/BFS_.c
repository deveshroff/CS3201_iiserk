#include<stdio.h>
#include<stdlib.h>

#define N 18

char V[N] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R'};

int graph[N][N];
char color[N];
int parent[N];
int d[N];

int Q[N];
int front = 0;
int rear = 0;

void enqueue(int x)
{
    Q[rear] = x;
    rear++;
    
}

int dequeue()
{
    int i;
    i =  Q[front];
    front++;
    return i;
}

void BFS(int s)
{
    front = rear = 0;

    for(int u = 0; u < N; u++)
    {
        color[u] = 'W';
        d[u] = 9999;
        parent[u] = -1;
    }

    color[s] = 'G';
    d[s] = 0;

    enqueue(s);

    while(front != rear)
    {
        int u = dequeue();

        for(int v = 0; v < N; v++)
        {
            if(graph[u][v] == 1 && color[v] == 'W')
            {
                color[v] = 'G';
                d[v] = d[u] + 1;
                parent[v] = u;
                enqueue(v);
            }
        }

        color[u] = 'B';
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


    graph[0][1]=graph[1][0]=1; 
    graph[0][4]=graph[4][0]=1; 

    graph[1][2]=graph[2][1]=1; 
    graph[2][3]=graph[3][2]=1; 

    graph[4][5]=graph[5][4]=1; 
    graph[5][6]=graph[6][5]=1; 
    graph[6][7]=graph[7][6]=1; 
    graph[7][8]=1;
    graph[8][7]=1; 
    graph[7][11]=graph[11][7]=1; 

    graph[8][9]=graph[9][8]=1; 
    graph[9][10]=graph[10][9]=1; 

    graph[11][12]=graph[12][11]=1; 
    graph[12][13]=graph[13][12]=1; 
    graph[13][14]=graph[14][13]=1; 
    graph[14][15]=graph[15][14]=1; 
    graph[15][16]=graph[16][15]=1; 
    graph[16][17]=graph[17][16]=1; 

    for(int i=0;i<N;i++)
    {
        {for(int j=0;j<N;j++)
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }
            

    int start = 0; 
    int end   = 17;

    BFS(start);

    printf("Shortest path from A to R:\n");
    print_path(start,end);

    printf("\nDistance = %d\n", d[end]);

    return 0;
}