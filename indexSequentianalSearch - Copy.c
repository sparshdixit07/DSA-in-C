#include<stdio.h>
int main(){
    int n=6,i,key,blosize;
    int arr[]={3,5,7,9,11,14};
    key=14;
    blosize=3;
    // printf("enter the size of array:");
    // scanf("%d",&n);
    // int arr[n];
    // printf("enter the element in array:");
    // for(i=0;i<n;i++)
    // scanf("%d",&arr[i]);
    // printf("enter the block size:");
    // scanf("%d",&blosize);
    // printf("enter the element in for search:");
    // scanf("%d",&key);
    int index =-1;
    for( i=0; i<n; i +=blosize){
        if (arr[i] <=key)
        index=i;
    else
    break;
    }
    if (index == -1){
        printf("element is not found\n");
        return 0;
    }
    int end = index+blosize;
    if(end>n) end=n;
    for(int i=index;i<end;i++){
        if(arr[i]==key){
            printf("element found at index %d\n",i);
            return 0;
        }
    }
    printf("element not found\n");
    return 0;
}