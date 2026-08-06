#include <stdio.h>
int main()
{
    int n, key, st = 0, end, i, mid;
    printf("Enter the size of the array:");
    scanf("%d", &n);
    int arr[n];
    end = n - 1;
    printf("Enter the %d sorted element\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("enter the element for search:");
    scanf("%d", &key);
    while (st <= end)
    {
        mid = (st + end) / 2;
        if (arr[mid] == key)
        {
            printf("element found at index %d\n", mid);
            return 0;
        }
        else if (arr[mid] < key)
            st = mid + 1;
        else
            end = mid - 1;
    }
    printf("element not found\n");
    return 0;
}

// // RECURSIVE APROCH IN BINARY search
// int binarySearch(int arr[],int mid, int st, int end,int key){
//     if (st>end)
//     return -1;
//     mid =(st+end)/2;
//     if (arr[mid]==key)
//     return mid;
//     else if (arr[mid]<key)
//     return binarySearch(arr,mid+1,end,key);
//     else
//     return binarySearch(arr, st,mid-1,key);
// }