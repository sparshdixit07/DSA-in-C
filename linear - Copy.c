#include<stdio.h>
int main(){
    int n=6, key=7, i;
    int arr[]={2,3,5,2,6,7};
    // printf("enter the size of the array");
    // scanf("%d",&n);
    // int arr[n];
    // printf("enter the element in array");
    // for(i=0; i<n;i++)
    // scanf("%d",&arr[i]);
    // printf("enter the search element")
    // scanf("%d",&key);
    for(i=0;i<n;i++){
        if(arr[i]==key){
            printf("element found at index %d\n",i);
            return 0;
        }
    }
            printf("element is not found\n");
    return 0;
}
    