#include<stdio.h>
void swap(int *a,int *b){
    int t=*a; 
    *a=*b;
    *b=t;
}
int part(int a[],int l,int h){
    int p=a[h], i=l-1;
    for(int j=l; j<h; j++)
    if(a[j]<p)
    swap(&a[++i],&a[h]);
    return i+1;
}
void quick(int a[],int l, int h){
    if(l<h) {
        int pi = part(a, l,h);
        quick(a,l,pi-1);
        quick(a,pi+1,h);
    }
}
int main(){
    int a[]={7,2,1,6,8,5};
    int n=6;
    quick(a,0,n-1);
    for(int i=0; i<n; i++)
    printf("%d\n",a[i]);
}