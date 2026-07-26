#include<stdio.h>

int graph[10][10], n;

int main(){
    int i, j,k;
    
    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&graph[i][j]);

    int cover[10]={0};  // 1 if vertex is in cover
    int remaining[10][10];
    
    // copy graph to remaining edges array
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            remaining[i][j] = graph[i][j];

    printf("\nEdges in graph:\n");
    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(graph[i][j]==1)
                printf("(%d,%d)\n",i,j);

    // Greedy Vertex Cover
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(remaining[i][j]==1){
                cover[i]=1;
                cover[j]=1;
                // remove all edges incident to i or j
                for(k=0;k<n;k++){
                    remaining[i][k]=0;
                    remaining[k][i]=0;
                    remaining[j][k]=0;
                    remaining[k][j]=0;
                }
            }
        }
    }

    printf("\nVertex Cover (vertices covering all edges): ");
    for(i=0;i<n;i++)
        if(cover[i])
            printf("%d ",i);

    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
