#include <stdio.h>

#define MAX 100

void merge(int arr[], int l, int m, int r)
{
    int i=l, j=m+1, k=0;
    int temp[MAX]; // temporary array

    while(i <= m && j <= r)
    {
        if(arr[i] < arr[j])
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }

    while(i <= m)
        temp[k++] = arr[i++];

    while(j <= r)
        temp[k++] = arr[j++];

    for(i=l, k=0; i<=r; i++, k++)
        arr[i] = temp[k];
}

void mergeSort(int arr[], int l, int r)
{
    if(l < r)
    {
        int m = (l+r)/2; // divide

        mergeSort(arr, l, m);     // conquer left half
        mergeSort(arr, m+1, r);   // conquer right half

        merge(arr, l, m, r);      // combine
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

    mergeSort(arr, 0, n-1);

    printf("Sorted array:\n");
    for(i=0; i<n; i++)
        printf("%d ", arr[i]);

    printf("\n\nName:Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
