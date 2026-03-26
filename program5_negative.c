#include <stdio.h>
int main(){
int a[]={16,-18,27,-16,23,-21,19},i,count=0;
for(i=0;i<7;i++) if(a[i]<0) count++;
printf("Negative=%d",count);
}