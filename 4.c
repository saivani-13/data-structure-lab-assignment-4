#include <stdio.h>

void quicksort(int arr[], int low, int high) {
    int i, j, pivot, temp;
    if(low < high) {
        pivot = arr[low];
        i = low;
        j = high;

        while(i < j) {
            while(arr[i] <= pivot && i < high)
                i++;
            while(arr[j] > pivot)
                j--;

            if(i < j) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        temp = arr[low];
        arr[low] = arr[j];
        arr[j] = temp;

        quicksort(arr, low, j-1);
        quicksort(arr, j+1, high);
    }
}

int main() {
    int n, i, arr[100];

    printf("Enter number of roll numbers: ");
    scanf("%d", &n);

    printf("Enter roll numbers:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    quicksort(arr, 0, n-1);

    printf("Sorted roll numbers:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}