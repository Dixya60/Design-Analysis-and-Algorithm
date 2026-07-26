#include<stdio.h>

void main()
{    int a[100],n,i,j,temp;
    printf("Enter the number of elements:");
    scanf("%d",&n);         
    printf("Enter the elements:");
    for(i=0;i<n;i++)    {
        scanf("%d",&a[i]);
    }
    for(i=1;i<n;i++)
    {
        temp=a[i];
        j=i-1;
        while(j>=0 && a[j]>temp)
        {
            a[j+1]=a[j];
            j=j-1;
        }
        a[j+1]=temp;
    }
    
    printf("\nSorted elements:");
    for(i=0;i<n;i++)    {
        printf("%d ",a[i]);
    } 
    printf("\n\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'"); 
}   
