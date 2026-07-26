#include<stdio.h>
#define INF 999

int main()
{
    int i,j,k,n;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    int cost[n][n];

    printf("Enter adjacency matrix:\n");

    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);

            if(cost[i][j]==0 && i!=j)
                cost[i][j]=INF;
        }

    for( k=0;k<n;k++)
        for( i=0;i<n;i++)
            for( j=0;j<n;j++)
                if(cost[i][j] > cost[i][k] + cost[k][j])
                    cost[i][j] = cost[i][k] + cost[k][j];

    printf("Shortest Path Matrix:\n");

    for( i=0;i<n;i++)
    {
        for( j=0;j<n;j++)
            printf("%d ",cost[i][j]);

        printf("\n");
    }
    printf("\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'"); 
    return 0;
}
