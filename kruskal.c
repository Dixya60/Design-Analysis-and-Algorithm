#include<stdio.h>

struct Edge{
    int u,v,w;
};

int parent[10];

int find(int i){
    while(parent[i])
        i=parent[i];
    return i;
}

void unionSet(int i,int j){
    parent[j]=i;
}

int main(){

    struct Edge e[10],temp;
    int n,m,i,j,cost=0;

    printf("Enter number of vertices and edges: ");
    scanf("%d%d",&n,&m);

    printf("Enter edges (u v weight):\n");

    for(i=0;i<m;i++)
        scanf("%d%d%d",&e[i].u,&e[i].v,&e[i].w);

    for(i=0;i<m;i++)
        for(j=i+1;j<m;j++)
            if(e[i].w>e[j].w){
                temp=e[i];
                e[i]=e[j];
                e[j]=temp;
            }

    printf("\nEdges in MST:\n");

    for(i=0;i<m;i++){
        int a=find(e[i].u);
        int b=find(e[i].v);

        if(a!=b){
            unionSet(a,b);
            printf("%d - %d = %d\n",e[i].u,e[i].v,e[i].w);
            cost+=e[i].w;
        }
    }

    printf("\nTotal Cost = %d",cost);
    
    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'");
    return 0;
}
