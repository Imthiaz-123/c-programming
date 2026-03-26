#include <stdio.h>
int main(){
int a[]={16,18,27,16,23,21,19},i,temp,n=7;
for(i=0;i<n/2;i++){
 temp=a[i];
 a[i]=a[n-i-1];
 a[n-i-1]=temp;
}
for(i=0;i<n;i++) printf("%d ",a[i]);
}