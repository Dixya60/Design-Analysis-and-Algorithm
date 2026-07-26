#include <stdio.h>

#define MAX 100

struct Pair
{
    int min;
    int max;
};

// Divide and Conquer function
struct Pair minMax(int arr[], int low, int high)
{
    struct Pair p, left, right;

    // Only one element
    if(low == high)
    {
        p.min = p.max = arr[low];
        return p;
    }

    // Two elements
    if(high == low + 1)
    {
        if(arr[low] < arr[high])
        {
            p.min = arr[low];
            p.max = arr[high];
        }
        else
        {
            p.min = arr[high];
            p.max = arr[low];
        }
        return p;
    }

    // More than two elements: divide
    int mid = (low + high) / 2;

    left = minMax(arr, low, mid);
    right = minMax(arr, mid + 1, high);

    // Conquer: find overall min and max
    p.min = (left.min < right.min) ? left.min : right.min;
    p.max = (left.max > right.max) ? left.max : right.max;

    return p;
}

int main()
{
    int i,n, arr[MAX];

    printf("Enter number of elements (<= %d): ", MAX);
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i=0; i<n; i++)
        scanf("%d", &arr[i]);

    struct Pair result = minMax(arr, 0, n-1);

    printf("\nMinimum = %d\n", result.min);
    printf("Maximum = %d\n", result.max);

    printf("\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
