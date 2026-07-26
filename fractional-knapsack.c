#include<stdio.h>

struct Item{
    int weight;
    int profit;
    float ratio;
};

int main()
{
    struct Item item[20],temp;
    int i,j,n,capacity;

    printf("Enter number of items: ");
    scanf("%d",&n);

    printf("Enter weight and profit:\n");

    for(i=0;i<n;i++){
        scanf("%d%d",&item[i].weight,&item[i].profit);
        item[i].ratio=(float)item[i].profit/item[i].weight;
    }

    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(item[i].ratio<item[j].ratio){
                temp=item[i];
                item[i]=item[j];
                item[j]=temp;
            }

    printf("Enter knapsack capacity: ");
    scanf("%d",&capacity);

    float totalProfit=0;

    for(i=0;i<n;i++){

        if(item[i].weight<=capacity){
            totalProfit+=item[i].profit;
            capacity-=item[i].weight;
        }
        else{
            totalProfit+=item[i].ratio*capacity;
            break;
        }
    }

    printf("\nMaximum Profit = %.2f",totalProfit);
     
    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'");
    return 0;
}
