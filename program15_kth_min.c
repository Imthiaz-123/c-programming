#include <stdio.h>
int main(){
int a[]={7,10,4,3,20,15},i,j,temp,n=6,k=3;
for(i=0;i<n-1;i++)
 for(j=i+1;j<n;j++)
  if(a[i]>a[j]){
   temp=a[i]; a[i]=a[j]; a[j]=temp;
  }
printf("%dth min=%d",k,a[k-1]);
}