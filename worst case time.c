#include <stdio.h>
#include <stdlib.h>

void swap(int *a,int *b)
{
    int t=*a;
    *a=*b;
    *b=t;
}

// Partition array around given pivot
int partition(int arr[], int low, int high, int pivot)
{
    int i,j;
    for(i=low;i<=high;i++)
        if(arr[i]==pivot)
            break;

    swap(&arr[i], &arr[high]); // move pivot to end

    i = low;

    for(j=low;j<high;j++)
    {
        if(arr[j] <= pivot)
        {
            swap(&arr[i], &arr[j]);
            i++;
        }
    }

    swap(&arr[i], &arr[high]); // move pivot to correct position
    return i;
}

// Find median of small array (size <= 5)
int findMedian(int arr[], int n)
{
	int i,j;
    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(arr[i] > arr[j])
                swap(&arr[i], &arr[j]);

    return arr[n/2];
}

// Deterministic selection: k-th smallest element
int kthSmallest(int arr[], int low, int high, int k)
{
    if(k > 0 && k <= high-low+1)
    {
        int n = high-low+1;
        int med[(n+4)/5]; // store medians of groups
        int i;

        // Divide arr into groups of 5 and find medians
        for(i=0;i<n/5;i++)
            med[i] = findMedian(arr+low+i*5,5);

        if(i*5 < n) // last group (<5 elements)
        {
            med[i] = findMedian(arr+low+i*5, n%5);
            i++;
        }

        // Find median of medians
        int medOfMed = (i==1) ? med[0] : kthSmallest(med,0,i-1,i/2);

        int pos = partition(arr, low, high, medOfMed);

        if(pos-low == k-1)
            return arr[pos];
        if(pos-low > k-1)
            return kthSmallest(arr, low, pos-1, k);
        return kthSmallest(arr, pos+1, high, k-pos+low-1);
    }

    return -1; // invalid k
}

int main()
{
    int n, i,k;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);

    printf("Enter k (for k-th smallest element): ");
    scanf("%d",&k);

    if(k<1 || k>n)
    {
        printf("Invalid k\n");
        return 0;
    }

    int result = kthSmallest(arr, 0, n-1, k);

    printf("\n%d-th smallest element = %d\n", k, result);

    printf("\nName: Dikshya Gautam");
    printf("\nRoll No: 32'B'\n");

    return 0;
}
