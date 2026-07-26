#include<stdio.h>

int w[10], x[10], n, i,sum;

void subset(int s, int k, int r)
{
    x[k] = 1;

    if(s + w[k] == sum)
    {   
        printf("\n");
        printf("Subset: ");
        for(i=1;i<=k;i++)
            if(x[i]==1)
                printf("%d ",w[i]);
        printf("\n");
    }
    else if(s + w[k] + w[k+1] <= sum)
        subset(s + w[k], k+1, r - w[k]);

    if((s + r - w[k] >= sum) && (s + w[k+1] <= sum))
    {
        x[k] = 0;
        subset(s, k+1, r - w[k]);
    }
}

int main()
{
    int total = 0;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements:\n");

    for(i=1;i<=n;i++)
    {
        scanf("%d",&w[i]);
        total += w[i];
    }

    printf("Enter required sum: ");
    scanf("%d",&sum);

    subset(0,1,total);
    
    printf("\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'");

    return 0;
}
