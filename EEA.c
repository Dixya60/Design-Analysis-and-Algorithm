#include<stdio.h>

int gcdExtended(int a, int b, int *x, int *y)
{
    if(a == 0)
    {
        *x = 0;
        *y = 1;
        return b;
    }

    int x1, y1;
    int gcd = gcdExtended(b % a, a, &x1, &y1);

    *x = y1 - (b/a) * x1;
    *y = x1;

    return gcd;
}

int main()
{
    int a,b,x,y;

    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);

    int gcd = gcdExtended(a,b,&x,&y);

    printf("\nGCD = %d\n",gcd);
    printf("x = %d , y = %d\n",x,y);
    
    printf("\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'"); 
    return 0;
}
