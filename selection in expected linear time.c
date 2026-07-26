#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100

void swap(int *a,int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low-1,j;

    for(j=low; j<high; j++)
    {
        if(arr[j] <= pivot)
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i+1], &arr[high]);
    return i+1;
}

int randomPartition(int arr[], int low, int high)
{
    int r = low + rand() % (high-low+1);
    swap(&arr[r], &arr[high]);
    return partition(arr, low, high);
}

// Divide and Conquer: QuickSelect method
int randomizedSelect(int arr[], int low, int high, int k)
{
    if(low == high)
        return arr[low];

    int q = randomPartition(arr, low, high);
    int i = q - low + 1; // position of pivot in current subarray

    if(k == i)
        return arr[q];
    else if(k < i)
        return randomizedSelect(arr, low, q-1, k);
    else
        return randomizedSelect(arr, q+1, high, k-i);
}

int main()
{
    int i,n, k, arr[MAX];

    printf("Enter number of elements (<= %d): ", MAX);
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i=0; i<n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k (for k-th smallest element): ");
    scanf("%d", &k);

    if(k<1 || k>n)
    {
        printf("Invalid k\n");
        return 0;
    }

    srand(time(NULL)); // random seed

    int result = randomizedSelect(arr, 0, n-1, k);

    printf("\n%d-th smallest element = %d\n", k, result);

    printf("\nName: Dikshya Gautam");
    printf("\nRoll No: 32'B'");

    return 0;
}
