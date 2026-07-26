#include <stdio.h>
#define MAX 100

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low-1, j;

    for(j=low; j<high; j++)
    {
        if(arr[j] < pivot)
        {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i+1];
    arr[i+1] = arr[high];
    arr[high] = temp;

    return i+1;
}

void quickSort(int arr[], int low, int high)
{
    if(low < high)
    {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi-1);   // left subarray
        quickSort(arr, pi+1, high);  // right subarray
    }
}

int main()
{
    int i,n, arr[MAX];

    printf("Enter number of elements (<= %d): ", MAX);
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i=0; i<n; i++)
        scanf("%d", &arr[i]);

    quickSort(arr, 0, n-1);

    printf("\nSorted array:\n");
    for(i=0; i<n; i++)
        printf("%d ", arr[i]);

    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
