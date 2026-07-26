#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low-1, j;

    for(j=low;j<high;j++)
    {
        if(arr[j] < pivot)
        {
            i++;
            int t = arr[i];
            arr[i] = arr[j];
            arr[j] = t;
        }
    }

    int t = arr[i+1];
    arr[i+1] = arr[high];
    arr[high] = t;

    return i+1;
}

int randomPartition(int arr[], int low, int high)
{
    int r = low + rand()%(high-low+1);

    int t = arr[r];
    arr[r] = arr[high];
    arr[high] = t;

    return partition(arr,low,high);
}

void randomizedQuickSort(int arr[], int low, int high)
{
    if(low < high)
    {
        int pi = randomPartition(arr,low,high);

        randomizedQuickSort(arr,low,pi-1);
        randomizedQuickSort(arr,pi+1,high);
    }
}

int main()
{
    int i,n, arr[MAX];

    printf("Enter number of elements (<= %d): ", MAX);
    scanf("%d",&n);

    printf("Enter %d elements:\n", n);
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);

    srand(time(NULL)); // seed for random pivot

    randomizedQuickSort(arr,0,n-1);

    printf("\nSorted array:\n");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);

    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
