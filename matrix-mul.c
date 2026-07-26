#include<stdio.h>
#define INF 99999

int main()
{
    int i,j,k,L,n;

    printf("Enter number of matrices: ");
    scanf("%d",&n);

    int p[n+1];

    printf("Enter dimensions array:\n");

    for( i=0;i<=n;i++)
        scanf("%d",&p[i]);

    int m[n][n];

    for( i=0;i<n;i++)
        m[i][i]=0;

    for( L=2;L<=n;L++)
    {
        for( i=0;i<n-L+1;i++)
        {
            int j=i+L-1;

            m[i][j]=INF;

            for( k=i;k<j;k++)
            {
                int q = m[i][k] + m[k+1][j] + p[i]*p[k+1]*p[j+1];

                if(q < m[i][j])
                    m[i][j] = q;
            }
        }
    }

    printf("\nMinimum number of multiplications = %d",m[0][n-1]);
    
    printf("\n\nName: Dikshya Gautam\n");
    printf("Roll No: 32'B'");
    return 0;
}
