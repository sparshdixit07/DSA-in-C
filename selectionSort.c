#include<stdio.h>
int main(){
    int n=9,i,j;
    int a[]={7,4,6,8,9,4,2,5,9};
    for(i=0;i<n-1;i++){
    int min =i;
    for(j=i+1;j<n;j++)
    if(a[j]<a[min])
    min=j;
    int t=a[i];
    a[i]=a[min];
    a[min]=t;
    }
    for(int i=0; i<n; i++)
    printf("%d\n",a[i]);

}