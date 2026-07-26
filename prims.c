#include<stdio.h>
#define INF 999

int main(){

    int cost[10][10],visited[10]={0};
    int n,i,j,k,min,a,b,u,v,total=0;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");

    for(i=1;i<=n;i++)
        for(j=1;j<=n;j++){
            scanf("%d",&cost[i][j]);
            if(cost[i][j]==0)
                cost[i][j]=INF;
        }

    visited[1]=1;

    for(k=1;k<n;k++){

        min=INF;

        for(i=1;i<=n;i++)
            for(j=1;j<=n;j++)
                if(cost[i][j]<min && visited[i]!=0){
                    min=cost[i][j];
                    a=u=i;
                    b=v=j;
                }
        printf("\n");
        if(visited[u]==0 || visited[v]==0){
            printf("%d - %d = %d",a,b,min);
            total+=min;
            visited[b]=1;
        }

        cost[a][b]=cost[b][a]=INF;
    }

    printf("\nTotal Cost = %d",total);
     
    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'");
    return 0;
}
