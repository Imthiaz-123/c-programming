#include <stdio.h>
int main(){
int a[]={1,2,3,4,5},temp[5],i,n=5,d=2;
for(i=0;i<n;i++)
 temp[i]=a[(i+d)%n];
for(i=0;i<n;i++) printf("%d ",temp[i]);
}