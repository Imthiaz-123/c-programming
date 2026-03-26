#include <stdio.h>
int main(){
int a[]={16,18,27,16,23,21,19},i,j,count=0,div;
for(i=0;i<7;i++){
 div=0;
 for(j=1;j<=a[i];j++)
  if(a[i]%j==0) div++;
 if(div>2) count++;
}
printf("Composite=%d",count);
}