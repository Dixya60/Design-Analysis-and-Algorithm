#include<stdio.h>

int main()
{
    int n, i, flag = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    if(n <= 1)
        flag = 1;

    for(i=2;i<=n/2;i++)
    {
        if(n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("\n%d is a prime number.",n);
    else
        printf("%d is not a prime number",n);
    
    printf("\n\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'"); 
    return 0;
}
