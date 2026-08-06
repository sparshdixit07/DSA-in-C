#include<stdio.h>
int main(){
    int n=6, i,j;
    int a[]={4,2,4,6,7,5};
    for(i=0;i<n;i++){
        int key=a[i];
        int j=i-1;
        while(j>=0 && a[j]>key){
            a[j+1] =a[j];
            j--;
        }
        a[j+1]=key;
    }
    for(i=0;i<n;i++)
    printf("%d\n",a[i]);
}