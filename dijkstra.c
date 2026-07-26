
#include<stdio.h>
#define INF 999

int main()
 {
    int cost[10][10],dist[10],visited[10]={0};
    int n,i,j,k,start,min,next;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");

    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=INF;
        }

    printf("Enter starting vertex: ");
    scanf("%d",&start);

    for(i=1;i<=n;i++)
        dist[i]=cost[start][i];

    visited[start]=1;
    dist[start]=0;

    for(k=1;k<n;k++){

        min=INF;

        for(i=1;i<=n;i++)
            if(!visited[i] && dist[i]<min){
                min=dist[i];
                next=i;
            }

        visited[next]=1;

        for(i=1;i<=n;i++)
            if(!visited[i] && min+cost[next][i]<dist[i])
                dist[i]=min+cost[next][i];
    }

    printf("\nShortest distance:\n");

    for(i=1;i<=n;i++)
        printf("%d -> %d = %d\n",start,i,dist[i]);

    printf("\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");
    
    return 0;
}

