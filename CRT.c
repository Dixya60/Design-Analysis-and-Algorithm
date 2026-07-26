
#include<stdio.h>

int main()
{
    int num[10], rem[10], k=1, x;
    int n, i, j;

    printf("Enter number of equations: ");
    scanf("%d",&n);

    printf("Enter moduli:");
    for(i=0;i<n;i++)
        scanf("%d",&num[i]);

    printf("Enter remainders:");
    for(i=0;i<n;i++)
        scanf("%d",&rem[i]);

    while(1)
    {
        int found = 1;

        for(i=0;i<n;i++)
        {
            if(k % num[i] != rem[i])
            {
                found = 0;
                break;
            }
        }

        if(found)
        {
            x = k;
            break;
        }

        k++;
    }

    printf("\nSmallest x = %d\n",x);
    
    printf("\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'"); 
    
    return 0;
}

