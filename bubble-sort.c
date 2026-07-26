#include<stdio.h>
void bubblesort(int a[],int n)
{
    int i,j,temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
int main()
{    int a[100],n,i;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the elements:");
    for(i=0;i<n;i++)    {
        scanf("%d",&a[i]);
    }
    bubblesort(a,n);
  
    printf("\nSorted elements:");
    for(i=0;i<n;i++)    
	{
        printf("%d ",a[i]);
    }   
      
	  printf("\n\nName: Dikshya Gautam\n");
      printf("Roll No: 32'B'");
      return 0;   
}
