#include<stdio.h>

int main()
{    
    int a[100], n, i, key;
    int found = 0;   // flag variable

    printf("Enter the number of elements:");
    scanf("%d",&n);         

    printf("Enter the elements:");
    for(i=0;i<n;i++)    
        scanf("%d",&a[i]);                                                                              
    
    printf("Enter the key to be searched:");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            printf("Element found at index %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Element not found in the array");

    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
