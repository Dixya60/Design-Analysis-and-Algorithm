#include<stdio.h>

int main()
{    
    int a[100], n, i, low, high, mid, key;
    int found = 0;   // flag variable

    printf("Enter the number of elements:");
    scanf("%d",&n);         

    printf("Enter the elements (sorted):");
    for(i=0;i<n;i++)   
        scanf("%d",&a[i]);

    printf("Enter the key to be searched:");
    scanf("%d",&key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element found at index %d", mid);
            found = 1;   // mark as found
            break;
        }
        else if(a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if(found == 0)
        printf("\nElement not found in the array");

    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
