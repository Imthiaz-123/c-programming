#include <stdio.h>
int main(){
int a[]={15,14,25,14,32,14,31},i,j,temp,n=7;
for(i=0;i<n-1;i++)
 for(j=i+1;j<n;j++)
  if(a[i]>a[j]){
   temp=a[i]; a[i]=a[j]; a[j]=temp;
  }
printf("%d ",a[0]);
for(i=1;i<n;i++)
 if(a[i]!=a[i-1]) printf("%d ",a[i]);
}