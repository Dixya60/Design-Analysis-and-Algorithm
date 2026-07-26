#include<stdio.h>
#define INF 999

int i,n;
int cost[10][10];
int visited[10];

int tsp(int city,int count,int currCost)
{
    if(count==n && cost[city][0])
        return currCost + cost[city][0];

    int ans=INF;

    for( i=0;i<n;i++)
    {
        if(!visited[i] && cost[city][i])
        {
            visited[i]=1;

            int temp = tsp(i,count+1,currCost+cost[city][i]);

            if(temp < ans)
                ans=temp;

            visited[i]=0;
        }
    }

    return ans;
}

int main()
{
    int i, j;
    printf("Enter number of cities: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");

    for( i=0;i<n;i++)
        for( j=0;j<n;j++)
            scanf("%d",&cost[i][j]);

    visited[0]=1;

    int result = tsp(0,1,0);

    printf("\nMinimum Traveling Cost = %d",result);
    printf("\n\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'");
    return 0;
}
